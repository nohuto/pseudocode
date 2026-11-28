/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1804A78C8
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1804A77B8 (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18044DB50 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18044DD30 (-Release@CFTAssocStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  CFTAssocStore *v7; // rdi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  int v10; // eax
  int v11; // ecx
  CFTAssocStore *v12; // rax
  void *v13; // rbx
  CFTAssocStore *v14; // rax
  void *v15; // rbx
  CFTAssocStore *v16; // rax
  void *v17; // rbx
  CFTAssocStore *v18; // rax
  void *v19; // rbx
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int IsExe; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR String1[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  IsExe = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      IsExe = 1;
      if ( (a2 & 1) != 0 && SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        IsExe &= -(lstrcmpiW(String1, (LPCWSTR)this + 8) != 0);
    }
  }
  else
  {
    v7 = 0LL;
    if ( (a2 & 1) != 0 )
    {
      v8 = IsExe;
      if ( *a3 != 46 )
        v8 = 1;
      IsExe = v8;
    }
    else
    {
      IsExe = *a3 == 46;
    }
    if ( a2 < 0 && !IsExe )
    {
      ppv = 0LL;
      clsid = CLSID_QueryAssociations;
      if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               a3,
               0LL,
               0LL) >= 0 )
        {
          v24 = 260;
          if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v10 = StrCmpICW(FileNameW, L"explorer.exe");
            v11 = IsExe;
            if ( !v10 )
              v11 = 1;
            IsExe = v11;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( (a2 & 0x40000000) != 0 && !IsExe )
    {
      ppv = 0LL;
      v12 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
      v7 = v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = &CFTAssocStore::`vftable';
        *((_DWORD *)v12 + 2) = 1;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 && (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v13 = ppv;
        (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &IsExe);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    if ( (a2 & 0x1000000) != 0 && !IsExe )
      IsExe = PathIsExe(a3);
    if ( (a2 & 0x10000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe )
    {
      ppv = 0LL;
      if ( v7
        || ((v14 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow),
             (v7 = v14) == 0LL)
          ? (v7 = 0LL)
          : (CFTAssocStore *)(*(_QWORD *)v14 = &CFTAssocStore::`vftable', *((_DWORD *)v14 + 2) = 1),
            v7) )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v15 = ppv;
          v24 = 0;
          (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v24);
          IsExe = v24 == 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
    if ( (a2 & 0x20000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe )
    {
      ppv = 0LL;
      if ( v7
        || ((v16 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow),
             (v7 = v16) == 0LL)
          ? (v7 = 0LL)
          : (CFTAssocStore *)(*(_QWORD *)v16 = &CFTAssocStore::`vftable', *((_DWORD *)v16 + 2) = 1),
            v7) )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v17 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &IsExe);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    if ( (a2 & 0x2000000) == 0 || IsExe )
      goto LABEL_56;
    ppv = 0LL;
    if ( v7
      || ((v18 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow),
           (v7 = v18) == 0LL)
        ? (v7 = 0LL)
        : (CFTAssocStore *)(*(_QWORD *)v18 = &CFTAssocStore::`vftable', *((_DWORD *)v18 + 2) = 1),
          v7) )
    {
      if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 2u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v19 = ppv;
        v24 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &v24);
        IsExe = v24 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
LABEL_56:
      if ( v7 )
        CFTAssocStore::Release(v7);
    }
  }
  return IsExe;
}
