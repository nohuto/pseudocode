/*
 * XREFs of ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18022E0C4
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x18022FF40 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHILCreateFromPath @ 0x1800D7230 (SHILCreateFromPath.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18022C330 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1802324B8 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x18023758C (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 */

__int64 __fastcall CCDBurn::_AddStagedFilesToJolietImage(CCDBurn *this, struct IFileSystemImage *a2, unsigned int a3)
{
  HRESULT BurnStagingPath; // ebx
  struct IFileSystemImageVtbl *lpVtbl; // rax
  struct IStorage *v7; // r9
  struct IFsiDirectoryItem *v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IFsiDirectoryItem *v14; // [rsp+48h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszPath, a3);
  if ( BurnStagingPath >= 0 )
  {
    BurnStagingPath = SHILCreateFromPath(pszPath, &ppidl, 0LL);
    if ( BurnStagingPath >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      BurnStagingPath = SHBindToObject(
                          0LL,
                          ppidl,
                          0LL,
                          &GUID_0000000b_0000_0000_c000_000000000046,
                          (void **)SecuritySet);
      if ( BurnStagingPath >= 0 )
      {
        lpVtbl = a2->lpVtbl;
        v14 = 0LL;
        BurnStagingPath = ((__int64 (__fastcall *)(struct IFileSystemImage *, struct IFsiDirectoryItem **))lpVtbl->get_Root)(
                            a2,
                            &v14);
        if ( BurnStagingPath >= 0 )
        {
          v7 = *(struct IStorage **)SecuritySet;
          v8 = v14;
          *((_DWORD *)this + 191) = 0;
          BurnStagingPath = CCDBurn::_AddStorageToJolietImage(this, a2, v8, v7, pszPath, 0);
          if ( *((_QWORD *)this + 94) )
          {
            if ( (int)CCDBurn::GetSpace((CCDBurn *)((char *)this + 80), &v12, &v11) < 0
              || (v9 = *((_QWORD *)this + 94) + *((_QWORD *)this + 93) + *((_QWORD *)this + 94) / 0x14uLL, v9 <= v11) )
            {
              BurnStagingPath = -1062555360;
            }
            else
            {
              BurnStagingPath = CCDBurn::_SetDiscFullError(this, v9, v11);
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
      CoTaskMemFree(ppidl);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
  }
  return (unsigned int)BurnStagingPath;
}
