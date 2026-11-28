/*
 * XREFs of ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A07EC
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18049EB00 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z @ 0x18042DBC0 (-EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18042DEC0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18049E790 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A03C0 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDocIcon(CFTAssocInfo *this, int a2, int *a3)
{
  const unsigned __int16 *v3; // rsi
  bool v4; // zf
  CFTAssocStore *v8; // rdi
  int v9; // ebx
  int ExtDocIcon; // esi
  __int64 v11; // r14
  CFTAssocInfo *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int CachedImageIndexW; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 576);
  v4 = *((_DWORD *)this + 274) == 2;
  v18 = 0;
  *(_QWORD *)v19 = 0LL;
  if ( !v4 || (CFTAssocInfo::GetBOOL(this, 0x4000u, &v18), !v18) )
  {
    v8 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v8 )
    {
      *((_DWORD *)v8 + 2) = 1;
      *(_QWORD *)v8 = &CFTAssocStore::`vftable';
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = CFTAssocStore::EnumAssocInfo(v8, 1u, v3, 2u, (struct IEnumAssocInfo **)v19);
      CFTAssocStore::Release(v8);
      if ( v9 >= 0 )
      {
        ppv = 0LL;
        ExtDocIcon = -2147467259;
        v11 = *(_QWORD *)v19;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 32LL))(v11, &ppv) )
            break;
          v19[0] = 260;
          ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, WCHAR *, BOOL *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         2LL,
                         pszIconFile,
                         v19);
          if ( ExtDocIcon >= 0 )
            ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(v12, pszIconFile, a2, a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        while ( ExtDocIcon < 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( ExtDocIcon >= 0 )
          return (unsigned int)ExtDocIcon;
        v3 = (const unsigned __int16 *)((char *)this + 576);
      }
    }
  }
  if ( !CFTAssocInfo::_himlSysLarge || !CFTAssocInfo::_himlSysSmall )
    Shell_GetImageLists(&CFTAssocInfo::_himlSysLarge, &CFTAssocInfo::_himlSysSmall);
  v13 = *((_QWORD *)this + 1);
  pszIconFile[0] = 0;
  v19[0] = 544;
  if ( (*(unsigned int (__fastcall **)(char *, const WCHAR *, _QWORD, WCHAR *, BOOL *))(v13 + 88))(
         (char *)this + 8,
         L"DefaultIcon",
         0LL,
         pszIconFile,
         v19) )
  {
    if ( pszIconFile[0] )
    {
      v14 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, 0);
      *a3 = CachedImageIndexW;
      if ( CachedImageIndexW != -1 )
        return 0;
    }
  }
  ppv = 0LL;
  *(GUID *)v19 = CLSID_QueryAssociations;
  if ( AssocCreate((CLSID *)v19, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) < 0 )
    goto LABEL_26;
  ExtDocIcon = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 v3,
                 0LL,
                 0LL);
  if ( ExtDocIcon >= 0 )
  {
    v19[0] = 260;
    ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
    if ( ExtDocIcon >= 0 )
      *a3 = Shell_GetCachedImageIndexW(pszIconFile, 0, 1u);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( ExtDocIcon < 0 )
  {
LABEL_26:
    *a3 = 0;
    return 0;
  }
  return (unsigned int)ExtDocIcon;
}
