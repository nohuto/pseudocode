/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800B4398
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B4028 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800B455C (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800B458C (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800B462C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18021F44C (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18021FE00 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  HDPA *v4; // r12
  char *v5; // rsi
  signed int Instance; // ebx
  DWORD v7; // r15d
  __int64 v8; // rcx
  const struct CAce *v9; // rdi
  int v10; // esi
  int v11; // ebx
  CAce *Ptr; // rbp
  unsigned int v13; // edx
  signed int appended; // eax
  void *p; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  DWORD pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+34h] [rbp-54h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (v4 = (HDPA *)((char *)this + 8),
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 8))
    && (v5 = (char *)this + 16,
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 16)) )
  {
    Instance = 0;
    if ( a2 )
    {
      pAclInformation = 0;
      v19 = 0LL;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      v7 = 0;
      do
      {
        if ( v7 >= pAclInformation )
          return (unsigned int)Instance;
        if ( GetAce(a2, v7, &pAce) )
        {
          p = 0LL;
          Instance = CAce::CreateInstance((struct _ACE_HEADER *)pAce, (struct CAce **)&p);
          if ( Instance >= 0 )
          {
            v9 = (const struct CAce *)p;
            if ( (*((_DWORD *)p + 7) & 0x20) != 0 || (*((_BYTE *)p + 28) & 1) != 0 )
            {
              if ( (*((_DWORD *)p + 7) & 0x20) == 0 && (*((_BYTE *)p + 28) & 1) != 0 )
              {
                if ( *v4 )
                  v10 = *(_DWORD *)*v4;
                else
                  v10 = 0;
                v11 = 0;
                if ( v10 <= 0 )
                  goto LABEL_18;
                while ( 1 )
                {
                  Ptr = (CAce *)g_pfn_DPA_GetPtr(*v4, v11);
                  if ( CAce::EqualAce(Ptr, v9) )
                    break;
                  if ( ++v11 >= v10 )
                    goto LABEL_18;
                }
                if ( Ptr )
                {
                  Instance = 1;
                  *((_DWORD *)Ptr + 1) |= *((_DWORD *)v9 + 1);
                }
                else
                {
LABEL_18:
                  Instance = -2147024882;
                  if ( DPA_InsertPtr(*v4, 0x7FFFFFFF, v9) != -1 )
                    Instance = 0;
                }
                v5 = (char *)this + 16;
                goto LABEL_21;
              }
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           v5,
                           p);
            }
            else
            {
              appended = CAceList::_AddExplicitAceToDpa(v8, this, p);
            }
            Instance = appended;
LABEL_21:
            if ( Instance )
              CAce::`scalar deleting destructor'(v9, v13);
          }
        }
        else
        {
          Instance = ResultFromKnownLastError();
        }
        ++v7;
      }
      while ( Instance >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
