/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800291D8
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800290A0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18019A2CC (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18019A3D0 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18019AD70 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  signed int Error; // ebx
  HDPA v6; // rax
  HDPA v7; // rax
  DWORD v8; // r12d
  char *v9; // r14
  ACCESS_MASK *v10; // rsi
  ACCESS_MASK *v11; // rax
  unsigned int v12; // edx
  ACCESS_MASK *v13; // rdi
  unsigned __int8 v14; // r15
  char *v15; // rbp
  SIZE_T v16; // r12
  HLOCAL v17; // rax
  void *v18; // r14
  char v19; // al
  __int64 v20; // rcx
  int *v21; // rax
  int v22; // ebp
  int v23; // edi
  PSID *Ptr; // rax
  unsigned int v25; // edx
  bool v26; // cl
  PSID *v27; // rbx
  DWORD LengthSid; // eax
  signed int appended; // eax
  char v31; // [rsp+40h] [rbp-78h]
  DWORD v32; // [rsp+44h] [rbp-74h]
  __int16 v33; // [rsp+48h] [rbp-70h]
  ACCESS_MASK v34; // [rsp+4Ch] [rbp-6Ch]
  LPVOID pAce; // [rsp+58h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+60h] [rbp-58h] BYREF
  int v38; // [rsp+68h] [rbp-50h]

  v3 = a2;
  v4 = g_pfn_DPA_Create(5);
  *(_QWORD *)this = v4;
  Error = v4 == 0LL ? 0x8007000E : 0;
  if ( !v4 || (v6 = g_pfn_DPA_Create(5), *((_QWORD *)this + 1) = v6, Error = v6 == 0LL ? 0x8007000E : 0, !v6) )
  {
LABEL_54:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_5;
  }
  v7 = g_pfn_DPA_Create(5);
  *((_QWORD *)this + 2) = v7;
  if ( !v7 )
  {
    Error = -2147024882;
    goto LABEL_54;
  }
  Error = 0;
LABEL_5:
  if ( v3 )
  {
    pAclInformation = 0LL;
    v38 = 0;
    GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
    v8 = 0;
    v32 = 0;
    while ( 1 )
    {
      if ( v8 >= (unsigned int)pAclInformation )
        return (unsigned int)Error;
      if ( !GetAce(v3, v8, &pAce) )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_48;
      }
      v9 = (char *)pAce;
      v10 = 0LL;
      Error = -2147024882;
      v11 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v13 = v11;
      if ( v11 )
      {
        *(_WORD *)v11 = 0;
        *((_QWORD *)v11 + 3) = 0LL;
        *((_WORD *)v11 + 1) = 8;
        v11[1] = 0;
        *((_QWORD *)v11 + 1) = 0LL;
        *((_QWORD *)v11 + 2) = 0LL;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
        break;
LABEL_27:
      if ( Error >= 0 )
      {
        v20 = v10[7] & 0x20;
        if ( (v10[7] & 0x20) != 0 || (v10[7] & 1) != 0 )
        {
          if ( !(_DWORD)v20 && (v10[7] & 1) != 0 )
          {
            v21 = (int *)*((_QWORD *)this + 1);
            if ( v21 )
              v22 = *v21;
            else
              v22 = 0;
            v23 = 0;
            if ( v22 <= 0 )
              goto LABEL_43;
            while ( 1 )
            {
              Ptr = (PSID *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v23);
              v26 = 0;
              v27 = Ptr;
              if ( (v10[7] & 0x80000000) != 0 && *((int *)Ptr + 7) < 0 )
              {
                if ( !EqualSid(*((PSID *)v10 + 1), Ptr[1])
                  || v10[7] != *((_DWORD *)v27 + 7)
                  || v10[1] != *((_DWORD *)v27 + 1)
                  || *((_BYTE *)v10 + 1) != *((_BYTE *)v27 + 1)
                  || *(_BYTE *)v10 != *(_BYTE *)v27
                  || (v26 = 1, v10[6] != *((_DWORD *)v27 + 6)) )
                {
                  v26 = 0;
                }
                LOBYTE(v25) = v27[2] != 0LL;
                if ( ((unsigned __int8)v25 & v26) != 0 )
                  v26 = memcmp_0(v27[2], *((const void **)v10 + 2), *((unsigned int *)v27 + 6)) == 0;
              }
              if ( v26 )
                break;
              if ( ++v23 >= v22 )
                goto LABEL_43;
            }
            if ( v27 )
            {
              *((_DWORD *)v27 + 1) |= v10[1];
              Error = 1;
            }
            else
            {
LABEL_43:
              Error = -2147024882;
              if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, v10) != -1 )
                Error = 0;
            }
            goto LABEL_45;
          }
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (char *)this + 16,
                       v10);
        }
        else
        {
          appended = CAceList::_AddExplicitAceToDpa(v20, this, v10);
        }
        Error = appended;
LABEL_45:
        if ( Error )
          CAce::`scalar deleting destructor'((CAce *)v10, v25);
      }
      v3 = a2;
LABEL_48:
      v32 = ++v8;
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    if ( v9 )
    {
      v14 = *v9;
      v15 = v9 + 8;
      if ( *v9 == 9 )
      {
        LengthSid = GetLengthSid(v9 + 8);
        Error = CAce::_Init((CAce *)v13, v9 + 8, *((_DWORD *)v9 + 1), v9[1], *v9, *((_WORD *)v9 + 1), &v15[LengthSid]);
        goto LABEL_25;
      }
      Error = -2147024809;
      v33 = *((_WORD *)v9 + 1);
      v31 = v9[1];
      v34 = *((_DWORD *)v9 + 1);
      if ( v9 != (char *)-8LL )
      {
        *((_QWORD *)v13 + 1) = 0LL;
        if ( !IsValidSid(v9 + 8) )
          goto LABEL_25;
        v16 = GetLengthSid(v9 + 8);
        Error = -2147024882;
        v17 = LocalAlloc(0x40u, v16);
        v18 = v17;
        if ( !v17 )
          goto LABEL_50;
        if ( CopySid(v16, v17, v15) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            LocalFree(v18);
LABEL_20:
            if ( Error >= 0 )
            {
              *((_BYTE *)v13 + 1) = v31;
              *((_WORD *)v13 + 1) = v33;
              v13[1] = v34;
              *(_BYTE *)v13 = v14;
              RtlMapGenericMask(v13 + 1, (PGENERIC_MAPPING)&GenericMapping);
              v19 = *(_BYTE *)v13;
              v13[7] = 0x80000000;
              if ( !v19 || v19 == 9 )
                v13[7] = -2147483647;
              v8 = v32;
              if ( (*((_BYTE *)v13 + 1) & 0x10) != 0 )
                v13[7] |= 0x20u;
LABEL_25:
              if ( Error >= 0 )
              {
                v10 = v13;
                goto LABEL_27;
              }
              goto LABEL_58;
            }
LABEL_50:
            v8 = v32;
            goto LABEL_25;
          }
        }
        *((_QWORD *)v13 + 1) = v18;
        goto LABEL_20;
      }
    }
    else
    {
      Error = -2147024809;
    }
LABEL_58:
    CAce::`scalar deleting destructor'((CAce *)v13, v12);
    goto LABEL_27;
  }
  return (unsigned int)Error;
}
