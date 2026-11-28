/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800ABC80
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800AB9A4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800AC030 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180195F0C (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x180196010 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1801966A0 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  signed int Error; // ebx
  HDPA v6; // rax
  HDPA v7; // rax
  DWORD v8; // r13d
  __int64 v9; // rcx
  char *v10; // rsi
  const struct CAce *v11; // r14
  ACCESS_MASK *v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rcx
  ACCESS_MASK *v15; // rdi
  unsigned __int8 v16; // r12
  char *v17; // rbp
  DWORD v18; // r13d
  HLOCAL v19; // rax
  void *v20; // rsi
  char v21; // al
  int *v22; // rax
  int v23; // esi
  int v24; // ebx
  CAce *Ptr; // rdi
  unsigned int v26; // edx
  DWORD LengthSid; // eax
  signed int appended; // eax
  char v30; // [rsp+40h] [rbp-78h]
  DWORD v31; // [rsp+44h] [rbp-74h]
  __int16 v32; // [rsp+48h] [rbp-70h]
  ACCESS_MASK v33; // [rsp+4Ch] [rbp-6Ch]
  LPVOID pAce; // [rsp+58h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+60h] [rbp-58h] BYREF
  int v37; // [rsp+68h] [rbp-50h]

  v3 = a2;
  v4 = g_pfn_DPA_Create(5);
  *(_QWORD *)this = v4;
  Error = v4 == 0LL ? 0x8007000E : 0;
  if ( !v4 || (v6 = g_pfn_DPA_Create(5), *((_QWORD *)this + 1) = v6, Error = v6 == 0LL ? 0x8007000E : 0, !v6) )
  {
LABEL_45:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_5;
  }
  v7 = g_pfn_DPA_Create(5);
  *((_QWORD *)this + 2) = v7;
  if ( !v7 )
  {
    Error = -2147024882;
    goto LABEL_45;
  }
  Error = 0;
LABEL_5:
  if ( v3 )
  {
    pAclInformation = 0LL;
    v37 = 0;
    GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
    v8 = 0;
    v31 = 0;
    while ( 1 )
    {
      if ( v8 >= (unsigned int)pAclInformation )
        return (unsigned int)Error;
      if ( !GetAce(v3, v8, &pAce) )
      {
        Error = ResultFromKnownLastError(v9);
        goto LABEL_42;
      }
      v10 = (char *)pAce;
      v11 = 0LL;
      Error = -2147024882;
      v12 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v15 = v12;
      if ( v12 )
      {
        *(_WORD *)v12 = 0;
        *((_QWORD *)v12 + 3) = 0LL;
        *((_WORD *)v12 + 1) = 8;
        v12[1] = 0;
        *((_QWORD *)v12 + 1) = 0LL;
        *((_QWORD *)v12 + 2) = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
        break;
LABEL_27:
      if ( Error >= 0 )
      {
        if ( (*((_DWORD *)v11 + 7) & 0x20) != 0 || (*((_BYTE *)v11 + 28) & 1) != 0 )
        {
          if ( (*((_DWORD *)v11 + 7) & 0x20) == 0 && (*((_BYTE *)v11 + 28) & 1) != 0 )
          {
            v22 = (int *)*((_QWORD *)this + 1);
            if ( v22 )
              v23 = *v22;
            else
              v23 = 0;
            v24 = 0;
            if ( v23 <= 0 )
              goto LABEL_37;
            while ( 1 )
            {
              Ptr = (CAce *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v24);
              if ( CAce::EqualAce(Ptr, v11) )
                break;
              if ( ++v24 >= v23 )
                goto LABEL_37;
            }
            if ( Ptr )
            {
              Error = 1;
              *((_DWORD *)Ptr + 1) |= *((_DWORD *)v11 + 1);
            }
            else
            {
LABEL_37:
              Error = -2147024882;
              if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, v11) != -1 )
                Error = 0;
            }
            goto LABEL_39;
          }
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (char *)this + 16,
                       v11);
        }
        else
        {
          appended = CAceList::_AddExplicitAceToDpa(v14, this, v11);
        }
        Error = appended;
LABEL_39:
        if ( Error )
          CAce::`scalar deleting destructor'(v11, v26);
      }
      v3 = a2;
LABEL_42:
      v31 = ++v8;
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    if ( v10 )
    {
      v16 = *v10;
      v17 = v10 + 8;
      if ( *v10 == 9 )
      {
        LengthSid = GetLengthSid(v10 + 8);
        Error = CAce::_Init(
                  (CAce *)v15,
                  v10 + 8,
                  *((_DWORD *)v10 + 1),
                  v10[1],
                  *v10,
                  *((_WORD *)v10 + 1),
                  &v17[LengthSid]);
        goto LABEL_25;
      }
      Error = -2147024809;
      v32 = *((_WORD *)v10 + 1);
      v30 = v10[1];
      v33 = *((_DWORD *)v10 + 1);
      if ( v10 != (char *)-8LL )
      {
        *((_QWORD *)v15 + 1) = 0LL;
        if ( !IsValidSid(v10 + 8) )
          goto LABEL_25;
        v18 = GetLengthSid(v10 + 8);
        Error = -2147024882;
        v19 = LocalAlloc(0x40u, v18);
        v20 = v19;
        if ( !v19 )
          goto LABEL_56;
        if ( CopySid(v18, v19, v17) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError(v14);
          if ( Error < 0 )
          {
            LocalFree(v20);
LABEL_20:
            if ( Error >= 0 )
            {
              *((_BYTE *)v15 + 1) = v30;
              *((_WORD *)v15 + 1) = v32;
              v15[1] = v33;
              *(_BYTE *)v15 = v16;
              RtlMapGenericMask(v15 + 1, (PGENERIC_MAPPING)&GenericMapping);
              v21 = *(_BYTE *)v15;
              v15[7] = 0x80000000;
              if ( !v21 || v21 == 9 )
                v15[7] = -2147483647;
              v8 = v31;
              if ( (*((_BYTE *)v15 + 1) & 0x10) != 0 )
                v15[7] |= 0x20u;
LABEL_25:
              if ( Error >= 0 )
              {
                v11 = (const struct CAce *)v15;
                goto LABEL_27;
              }
              goto LABEL_49;
            }
LABEL_56:
            v8 = v31;
            goto LABEL_25;
          }
        }
        *((_QWORD *)v15 + 1) = v20;
        goto LABEL_20;
      }
    }
    else
    {
      Error = -2147024809;
    }
LABEL_49:
    CAce::`scalar deleting destructor'((CAce *)v15, v13);
    goto LABEL_27;
  }
  return (unsigned int)Error;
}
