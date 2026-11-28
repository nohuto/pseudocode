/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18026F544
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18026F3B4 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18026F544 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18026F544 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18026F870 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x180270E00 (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x180274C04 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     GetShellClassInfo @ 0x1802A1800 (GetShellClassInfo.c)
 */

__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  bool v6; // zf
  struct IStorageVtbl *lpVtbl; // rax
  HRESULT v11; // ebx
  bool i; // sf
  int v13; // eax
  HRESULT (__stdcall *OpenStorage)(IStorage *, const OLECHAR *, IStorage *, DWORD, SNB, DWORD, IStorage **); // rax
  unsigned int v15; // edx
  CCDBurn *v16; // rcx
  struct IFsiDirectoryItem *v17; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h]
  struct IFileSystemImage *v19; // [rsp+50h] [rbp-B0h]
  struct IFsiDirectoryItem *v20; // [rsp+58h] [rbp-A8h]
  struct tagSTATSTG v21; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSTATSTG v22; // [rsp+B0h] [rbp-50h] BYREF
  struct tagSTATSTG pszMore; // [rsp+100h] [rbp+0h] BYREF
  int v24; // [rsp+150h] [rbp+50h] BYREF
  __int64 v25; // [rsp+158h] [rbp+58h] BYREF
  struct IStorage *v26[2]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR pszPathOut[264]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR String1[264]; // [rsp+380h] [rbp+280h] BYREF

  v6 = *((_DWORD *)this + 178) == 0;
  pszPathIn = a5;
  v20 = a3;
  v19 = a2;
  if ( !v6 )
    return 2147943623LL;
  lpVtbl = a4->lpVtbl;
  v25 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))lpVtbl->EnumElements)(
          a4,
          0LL,
          0LL,
          0LL,
          &v25);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
    for ( i = v11 < 0; !i; i = v11 < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v25 + 24LL))(
              v25,
              1LL,
              &pszMore,
              &v24);
      if ( v11 < 0 )
        break;
      if ( !v24 )
      {
        v11 = 0;
        break;
      }
      if ( pszMore.type == 1 )
      {
        v17 = 0LL;
        v21 = pszMore;
        v13 = CCDBurn::_CreateDirInJolietImage(v16, v19, v20, &v21, &v17);
        v11 = v13;
        if ( v13 < 0 )
        {
          if ( v13 == -1062555360 )
            *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
          else
            *((_QWORD *)this + 94) = 0LL;
        }
        else
        {
          OpenStorage = a4->lpVtbl->OpenStorage;
          v26[0] = 0LL;
          v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))OpenStorage)(
                  a4,
                  pszMore.pwcsName,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  v26);
          if ( v11 >= 0 )
          {
            v11 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
            if ( v11 >= 0 )
              v11 = CCDBurn::_AddStorageToJolietImage(this, v19, v17, v26[0], pszPathOut, a6 + 1);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v26);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
      }
      else if ( pszMore.type == 2 )
      {
        if ( !a6
          && CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
          && (int)CCDBurn::_GetStagingAreaLocalizedResource(pszPathOut, v15) >= 0
          && (unsigned int)GetShellClassInfo(pszPathIn)
          && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
        {
          v11 = 0;
        }
        else
        {
          v22 = pszMore;
          v11 = CCDBurn::_AddStreamToJolietImage(this, v19, v20, a4, &v22, pszPathIn);
        }
      }
      CoTaskMemFree(pszMore.pwcsName);
      if ( *((_DWORD *)this + 178) )
      {
        v11 = -2147023673;
        break;
      }
    }
  }
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  return (unsigned int)v11;
}
