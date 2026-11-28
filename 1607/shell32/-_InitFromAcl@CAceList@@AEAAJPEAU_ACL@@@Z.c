/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800C7698
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800C739C (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800C7A3C (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800C7A6C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18025B680 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18025B78C (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18025C0A0 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v2; // rdi
  CAceList *v3; // r15
  signed int Error; // ebx
  DWORD v5; // eax
  char *v6; // rsi
  const struct CAce *v7; // r14
  ACCESS_MASK *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  ACCESS_MASK *v11; // rdi
  unsigned __int8 v12; // r12
  char *v13; // rbp
  __int16 v14; // r13
  DWORD v15; // r15d
  HLOCAL v16; // rax
  void *v17; // rsi
  char v18; // al
  HDPA *v19; // rbp
  int *v20; // rax
  int v21; // esi
  int v22; // ebx
  CAce *Ptr; // rdi
  unsigned int v24; // edx
  signed int appended; // eax
  DWORD LengthSid; // eax
  char v28; // [rsp+40h] [rbp-78h]
  int v29; // [rsp+44h] [rbp-74h]
  ACCESS_MASK v31; // [rsp+50h] [rbp-68h]
  LPVOID pAce; // [rsp+60h] [rbp-58h] BYREF
  DWORD pAclInformation; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+6Ch] [rbp-4Ch]

  v2 = a2;
  v3 = this;
  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)v3 + 8)
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)v3 + 16) )
  {
    Error = 0;
    if ( v2 )
    {
      pAclInformation = 0;
      v35 = 0LL;
      GetAclInformation(v2, &pAclInformation, 0xCu, AclSizeInformation);
      v5 = 0;
      v29 = 0;
      while ( 1 )
      {
        if ( v5 >= pAclInformation )
          return (unsigned int)Error;
        if ( !GetAce(v2, v5, &pAce) )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_41;
        }
        v6 = (char *)pAce;
        v7 = 0LL;
        Error = -2147024882;
        v8 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v11 = v8;
        if ( v8 )
        {
          *(_WORD *)v8 = 0;
          *((_QWORD *)v8 + 3) = 0LL;
          *((_WORD *)v8 + 1) = 8;
          v8[1] = 0;
          *((_QWORD *)v8 + 1) = 0LL;
          *((_QWORD *)v8 + 2) = 0LL;
        }
        else
        {
          v11 = 0LL;
        }
        if ( v11 )
          break;
LABEL_26:
        if ( Error >= 0 )
        {
          if ( (*((_DWORD *)v7 + 7) & 0x20) != 0 || (*((_BYTE *)v7 + 28) & 1) != 0 )
          {
            if ( (*((_DWORD *)v7 + 7) & 0x20) == 0 && (*((_BYTE *)v7 + 28) & 1) != 0 )
            {
              v19 = (HDPA *)((char *)v3 + 8);
              v20 = (int *)*((_QWORD *)v3 + 1);
              if ( v20 )
                v21 = *v20;
              else
                v21 = 0;
              v22 = 0;
              if ( v21 <= 0 )
                goto LABEL_36;
              while ( 1 )
              {
                Ptr = (CAce *)g_pfn_DPA_GetPtr(*v19, v22);
                if ( CAce::EqualAce(Ptr, v7) )
                  break;
                if ( ++v22 >= v21 )
                  goto LABEL_36;
              }
              if ( Ptr )
              {
                Error = 1;
                *((_DWORD *)Ptr + 1) |= *((_DWORD *)v7 + 1);
              }
              else
              {
LABEL_36:
                Error = -2147024882;
                if ( DPA_InsertPtr(*v19, 0x7FFFFFFF, v7) != -1 )
                  Error = 0;
              }
              goto LABEL_38;
            }
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (char *)v3 + 16,
                         v7);
          }
          else
          {
            appended = CAceList::_AddExplicitAceToDpa(v10, v3, v7);
          }
          Error = appended;
LABEL_38:
          if ( Error )
            CAce::`scalar deleting destructor'(v7, v24);
        }
        v2 = a2;
LABEL_41:
        v5 = ++v29;
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( v6 )
      {
        v12 = *v6;
        v13 = v6 + 8;
        if ( *v6 == 9 )
        {
          LengthSid = GetLengthSid(v6 + 8);
          Error = CAce::_Init((CAce *)v11, v6 + 8, *((_DWORD *)v6 + 1), v6[1], *v6, *((_WORD *)v6 + 1), &v13[LengthSid]);
          goto LABEL_24;
        }
        Error = -2147024809;
        v14 = *((_WORD *)v6 + 1);
        v28 = v6[1];
        v31 = *((_DWORD *)v6 + 1);
        if ( v6 != (char *)-8LL )
        {
          *((_QWORD *)v11 + 1) = 0LL;
          if ( !IsValidSid(v6 + 8) )
            goto LABEL_24;
          v15 = GetLengthSid(v6 + 8);
          Error = -2147024882;
          v16 = LocalAlloc(0x40u, v15);
          v17 = v16;
          if ( !v16 )
            goto LABEL_57;
          if ( CopySid(v15, v16, v13) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
              LocalFree(v17);
LABEL_19:
              if ( Error >= 0 )
              {
                *((_BYTE *)v11 + 1) = v28;
                v11[1] = v31;
                *(_BYTE *)v11 = v12;
                *((_WORD *)v11 + 1) = v14;
                RtlMapGenericMask(v11 + 1, (PGENERIC_MAPPING)&GenericMapping);
                v18 = *(_BYTE *)v11;
                v11[7] = 0x80000000;
                if ( !v18 || v18 == 9 )
                  v11[7] = -2147483647;
                v3 = this;
                if ( (*((_BYTE *)v11 + 1) & 0x10) != 0 )
                  v11[7] |= 0x20u;
LABEL_24:
                if ( Error >= 0 )
                {
                  v7 = (const struct CAce *)v11;
                  goto LABEL_26;
                }
                goto LABEL_50;
              }
LABEL_57:
              v3 = this;
              goto LABEL_24;
            }
          }
          *((_QWORD *)v11 + 1) = v17;
          goto LABEL_19;
        }
      }
      else
      {
        Error = -2147024809;
      }
LABEL_50:
      CAce::`scalar deleting destructor'((CAce *)v11, v9);
      goto LABEL_26;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
