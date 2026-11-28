/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180415FF8
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x180415EF0 (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1803BB5E0 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1803BB7B0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  BOOL v4; // esi
  CFTAssocStore *v8; // rdi
  int v9; // eax
  const WCHAR *FileNameW; // rax
  int v11; // eax
  int v12; // ecx
  CFTAssocStore *v13; // rax
  void *v14; // rbx
  const WCHAR *ExtensionW; // r13
  const WCHAR *v16; // rbx
  __int64 v17; // rax
  int v19; // eax
  bool v20; // r13
  CFTAssocStore *v21; // rax
  void *v22; // rbx
  CFTAssocStore *v23; // rax
  void *v24; // rbx
  CFTAssocStore *v25; // rax
  void *v26; // rbx
  int v28; // eax
  unsigned int v29; // ecx
  CLSID clsid_8; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  BOOL v32; // [rsp+60h] [rbp-A8h] BYREF
  int v33; // [rsp+64h] [rbp-A4h] BYREF
  WCHAR String1[40]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B8h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  v4 = 0;
  v32 = 0;
  if ( !v3 )
  {
    v8 = 0LL;
    if ( (a2 & 1) != 0 )
    {
      v9 = v32;
      if ( *a3 != 46 )
        v9 = 1;
      v32 = v9;
    }
    else
    {
      v32 = *a3 == 46;
    }
    if ( a2 < 0 && !v32 )
    {
      ppv = 0LL;
      clsid_8 = CLSID_QueryAssociations;
      if ( AssocCreate(&clsid_8, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               a3,
               0LL,
               0LL) >= 0 )
        {
          v33 = 260;
          if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v11 = StrCmpICW(FileNameW, L"explorer.exe");
            v12 = v32;
            if ( !v11 )
              v12 = 1;
            v32 = v12;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( (a2 & 0x40000000) != 0 && !v32 )
    {
      ppv = 0LL;
      v13 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
      v8 = v13;
      if ( v13 )
      {
        *(_QWORD *)v13 = &CFTAssocStore::`vftable';
        *((_DWORD *)v13 + 2) = 1;
        if ( (int)CFTAssocStore::GetAssocInfo(v13, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v14 = ppv;
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &v32);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      else
      {
        v8 = 0LL;
      }
    }
    if ( (a2 & 0x1000000) != 0 && !v32 )
    {
      ExtensionW = PathFindExtensionW(a3);
      v16 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v16) )
      {
        v17 = -1LL;
        while ( v16[++v17] != 0 )
          ;
        v16 += v17 + 1;
        if ( !*v16 )
        {
          v19 = 0;
          goto LABEL_31;
        }
      }
      v19 = 1;
LABEL_31:
      v32 = v19;
    }
    v20 = (a2 & 0x30000000) != 805306368;
    if ( (a2 & 0x10000000) != 0 && v20 && !v32 )
    {
      ppv = 0LL;
      if ( !v8 )
      {
        v21 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
        v8 = v21;
        if ( !v21 )
        {
          v8 = 0LL;
          goto LABEL_39;
        }
        *(_QWORD *)v21 = &CFTAssocStore::`vftable';
        *((_DWORD *)v21 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v8, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v22 = ppv;
        v33 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v33);
        v32 = v33 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
LABEL_39:
    if ( (a2 & 0x20000000) != 0 && v20 && !v32 )
    {
      ppv = 0LL;
      if ( !v8 )
      {
        v23 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
        v8 = v23;
        if ( !v23 )
        {
          v8 = 0LL;
          goto LABEL_46;
        }
        *(_QWORD *)v23 = &CFTAssocStore::`vftable';
        *((_DWORD *)v23 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v8, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v24 = ppv;
        (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v32);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
LABEL_46:
    if ( (a2 & 0x2000000) != 0 && !v32 )
    {
      ppv = 0LL;
      if ( !v8 )
      {
        v25 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
        v8 = v25;
        if ( !v25 )
          return v32;
        *(_QWORD *)v25 = &CFTAssocStore::`vftable';
        *((_DWORD *)v25 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v8, a3, 2u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v26 = ppv;
        v33 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &v33);
        LOBYTE(v4) = v33 == 0;
        v32 = v4;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    if ( v8 )
      CFTAssocStore::Release(v8);
    return v32;
  }
  if ( v3 != 2 )
    return v32;
  v32 = 1;
  if ( (a2 & 1) == 0 )
    return 1LL;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) < 0 )
    return v32;
  v28 = lstrcmpiW(String1, (LPCWSTR)this + 8);
  v29 = v32;
  if ( !v28 )
    return 0;
  return v29;
}
