/*
 * XREFs of ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18041884C
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x180416D40 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z @ 0x1803BB510 (-EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1803BB7B0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x180416A10 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804184CC (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDocIcon(CFTAssocInfo *this, int a2, int *a3)
{
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r13
  bool v5; // zf
  CFTAssocStore *v9; // rsi
  int v10; // ebx
  __int64 v11; // rsi
  int ExtDocIcon; // ebx
  CFTAssocInfo *v13; // rcx
  bool v14; // sf
  __int64 v15; // rax
  int v16; // eax
  int CachedImageIndexW; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = 0;
  v4 = (const unsigned __int16 *)((char *)this + 576);
  v5 = *((_DWORD *)this + 274) == 2;
  v20 = 0;
  *(_QWORD *)&clsid.Data1 = 0LL;
  if ( v5 )
  {
    CFTAssocInfo::GetBOOL(this, 0x4000u, &v20);
    if ( v20 )
      goto LABEL_15;
  }
  v9 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &CFTAssocStore::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    goto LABEL_15;
  v10 = CFTAssocStore::EnumAssocInfo(v9, 1u, v4, 2u, (struct IEnumAssocInfo **)&clsid);
  CFTAssocStore::Release(v9);
  if ( v10 < 0 )
    goto LABEL_15;
  v11 = *(_QWORD *)&clsid.Data1;
  ExtDocIcon = -2147467259;
  ppv = 0LL;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 32LL))(v11, &ppv) )
      break;
    clsid.Data1 = 260;
    ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, WCHAR *, CLSID *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   2LL,
                   pszIconFile,
                   &clsid);
    if ( ExtDocIcon >= 0 )
      ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(v13, pszIconFile, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  while ( ExtDocIcon < 0 );
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v14 = ExtDocIcon < 0;
  if ( ExtDocIcon < 0 )
  {
LABEL_15:
    if ( !CFTAssocInfo::_himlSysLarge || !CFTAssocInfo::_himlSysSmall )
      Shell_GetImageLists(&CFTAssocInfo::_himlSysLarge, &CFTAssocInfo::_himlSysSmall);
    pszIconFile[0] = 0;
    v15 = *((_QWORD *)this + 1);
    clsid.Data1 = 544;
    if ( (*(unsigned int (__fastcall **)(char *, const WCHAR *, _QWORD, WCHAR *, CLSID *))(v15 + 88))(
           (char *)this + 8,
           L"DefaultIcon",
           0LL,
           pszIconFile,
           &clsid)
      && pszIconFile[0]
      && (v16 = PathParseIconLocationW(pszIconFile),
          CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v16, 0),
          *a3 = CachedImageIndexW,
          CachedImageIndexW != -1) )
    {
      ExtDocIcon = 0;
    }
    else
    {
      ppv = 0LL;
      clsid = CLSID_QueryAssociations;
      ExtDocIcon = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
      if ( ExtDocIcon >= 0 )
      {
        ExtDocIcon = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                       ppv,
                       0LL,
                       v4,
                       0LL,
                       0LL);
        if ( ExtDocIcon >= 0 )
        {
          clsid.Data1 = 260;
          ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
          if ( ExtDocIcon >= 0 )
            *a3 = Shell_GetCachedImageIndexW(pszIconFile, 0, 1u);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v14 = ExtDocIcon < 0;
    if ( ExtDocIcon < 0 )
      *a3 = 0;
  }
  if ( !v14 )
    return (unsigned int)ExtDocIcon;
  return v3;
}
