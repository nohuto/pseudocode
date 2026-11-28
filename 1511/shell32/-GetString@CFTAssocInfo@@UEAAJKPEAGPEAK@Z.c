/*
 * XREFs of ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18049F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18042DC70 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18042DEC0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetIconLocation@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1804A0474 (-_GetIconLocation@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 *     ?_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1804A04EC (-_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 *     ?_GetProgIDDefaultAction@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1804A0674 (-_GetProgIDDefaultAction@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 *     ?_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1804A06EC (-_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetString(CFTAssocInfo *this, unsigned int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int AssocInfo; // esi
  int v9; // ecx
  int v10; // eax
  char *v12; // r8
  CFTAssocStore *v13; // r13
  struct IAssocInfo *v14; // rdi
  struct IAssocInfo *v15; // rdi
  struct IAssocInfo *v17; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 v19[40]; // [rsp+40h] [rbp-49h] BYREF

  *a3 = 0;
  AssocInfo = -2147467259;
  v9 = *((_DWORD *)this + 274) - 1;
  if ( !v9 )
  {
    switch ( a2 )
    {
      case 1u:
        v12 = (char *)this + 578;
        goto LABEL_40;
      case 2u:
        goto LABEL_11;
      case 4u:
        v18 = 2 * *a4;
        return (*(unsigned int (__fastcall **)(char *, _QWORD, _QWORD, unsigned __int16 *, unsigned int *))(*((_QWORD *)this + 1) + 88LL))(
                 (char *)this + 8,
                 0LL,
                 0LL,
                 a3,
                 &v18) == 0
             ? 0x80004005
             : 0;
      case 8u:
        goto LABEL_28;
      case 0x20u:
        return (unsigned int)CFTAssocInfo::_GetOpenWithInfo(this, a3, *a4);
      case 0x100u:
LABEL_28:
        v18 = 39;
        v17 = 0LL;
        v13 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10);
        if ( v13 )
        {
          *((_DWORD *)v13 + 2) = 1;
          *(_QWORD *)v13 = &CFTAssocStore::`vftable';
        }
        else
        {
          v13 = 0LL;
        }
        if ( v13 )
        {
          AssocInfo = CFTAssocStore::GetAssocInfo(v13, (const unsigned __int16 *)this + 288, 1u, &v17);
          if ( AssocInfo >= 0 )
          {
            v14 = v17;
            AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, unsigned __int16 *, unsigned int *))(*(_QWORD *)v17 + 48LL))(
                          v17,
                          4LL,
                          v19,
                          &v18);
            (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( AssocInfo >= 0 )
            {
              AssocInfo = CFTAssocStore::GetAssocInfo(v13, v19, 2u, &v17);
              if ( AssocInfo >= 0 )
              {
                v15 = v17;
                AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *, unsigned int *))(*(_QWORD *)v17 + 48LL))(
                              v17,
                              a2,
                              a3,
                              a4);
                (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
          }
          CFTAssocStore::Release(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
        return (unsigned int)AssocInfo;
    }
    return (unsigned int)-2147024809;
  }
  if ( v9 != 1 )
    return (unsigned int)-2147024809;
  v10 = *((_DWORD *)this + 405);
  if ( !v10 )
  {
    if ( a2 != 4 )
    {
      switch ( a2 )
      {
        case 8u:
          return (unsigned int)CFTAssocInfo::_GetProgIDDescr(this, a3, *a4);
        case 0x80u:
          return (unsigned int)CFTAssocInfo::_GetProgIDDefaultAction(this, a3, *a4);
        case 0x100u:
          return (unsigned int)CFTAssocInfo::_GetIconLocation(this, a3, *a4);
      }
      return (unsigned int)-2147024809;
    }
LABEL_11:
    v12 = (char *)this + 576;
LABEL_40:
    StringCchCopyW((char *)a3, *a4, v12);
    return 0;
  }
  if ( v10 != 4 )
    return (unsigned int)-2147024809;
  if ( a2 == 64 )
  {
    v12 = (char *)this + 1100;
    goto LABEL_40;
  }
  if ( a2 == 512 )
  {
    v18 = 2 * *a4;
    return !(*(unsigned int (__fastcall **)(char *, _QWORD, _QWORD, unsigned __int16 *, unsigned int *))(*((_QWORD *)this + 1) + 88LL))(
              (char *)this + 8,
              0LL,
              0LL,
              a3,
              &v18)
        || *a3 == 0;
  }
  return (unsigned int)AssocInfo;
}
