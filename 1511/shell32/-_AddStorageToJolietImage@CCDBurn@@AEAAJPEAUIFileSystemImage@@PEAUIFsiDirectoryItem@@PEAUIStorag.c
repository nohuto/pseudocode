/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18022E0C4 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18022E5CC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x18022FCAC (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x180233D44 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     GetShellClassInfo @ 0x180244B9C (GetShellClassInfo.c)
 */

__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  struct IStorageVtbl *lpVtbl; // rax
  HRESULT v8; // esi
  bool i; // sf
  CCDBurn *v10; // rcx
  int v11; // eax
  unsigned int v12; // edx
  BOOL v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct IStorage *v16; // [rsp+60h] [rbp-A0h]
  struct IFsiDirectoryItem *v17; // [rsp+68h] [rbp-98h]
  struct tagSTATSTG v18; // [rsp+70h] [rbp-90h] BYREF
  struct tagSTATSTG v19; // [rsp+C0h] [rbp-40h] BYREF
  struct tagSTATSTG pszMore; // [rsp+110h] [rbp+10h] BYREF
  int v21; // [rsp+160h] [rbp+60h] BYREF
  BOOL SecuritySet[2]; // [rsp+168h] [rbp+68h] BYREF
  struct IStorage *v23[2]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR String1[264]; // [rsp+390h] [rbp+290h] BYREF

  v16 = a4;
  v17 = a3;
  if ( *((_DWORD *)this + 178) )
    return 2147943623LL;
  lpVtbl = a4->lpVtbl;
  *(_QWORD *)SecuritySet = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, BOOL *))lpVtbl->EnumElements)(
         a4,
         0LL,
         0LL,
         0LL,
         SecuritySet);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet);
    for ( i = v8 < 0; !i; i = v8 < 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSTATSTG *, int *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             1LL,
             &pszMore,
             &v21);
      if ( v8 < 0 )
        break;
      if ( !v21 )
      {
        v8 = 0;
        break;
      }
      if ( pszMore.type == 1 )
      {
        *(_QWORD *)v15 = 0LL;
        v19 = pszMore;
        v11 = CCDBurn::_CreateDirInJolietImage(v10, a2, v17, &v19, (struct IFsiDirectoryItem **)v15);
        v8 = v11;
        if ( v11 < 0 )
        {
          if ( v11 == -1062555360 )
            *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
          else
            *((_QWORD *)this + 94) = 0LL;
        }
        else
        {
          v23[0] = 0LL;
          v8 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))v16->lpVtbl->OpenStorage)(
                 v16,
                 pszMore.pwcsName,
                 0LL,
                 0LL,
                 0LL,
                 0,
                 v23);
          if ( v8 >= 0 )
          {
            v8 = PathCchCombine(pszPathOut, 0x104uLL, a5, pszMore.pwcsName);
            if ( v8 >= 0 )
              v8 = CCDBurn::_AddStorageToJolietImage(
                     this,
                     a2,
                     *(struct IFsiDirectoryItem **)v15,
                     v23[0],
                     pszPathOut,
                     a6 + 1);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v23);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v15);
      }
      else if ( pszMore.type == 2 )
      {
        if ( !a6
          && CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
          && (int)CCDBurn::_GetStagingAreaLocalizedResource(pszPathOut, v12) >= 0
          && (unsigned int)GetShellClassInfo(a5)
          && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
        {
          v8 = 0;
        }
        else
        {
          v18 = pszMore;
          v8 = CCDBurn::_AddStreamToJolietImage(this, a2, v17, v16, &v18, a5);
        }
      }
      CoTaskMemFree(pszMore.pwcsName);
      if ( *((_DWORD *)this + 178) )
      {
        v8 = -2147023673;
        break;
      }
    }
  }
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)v8;
}
