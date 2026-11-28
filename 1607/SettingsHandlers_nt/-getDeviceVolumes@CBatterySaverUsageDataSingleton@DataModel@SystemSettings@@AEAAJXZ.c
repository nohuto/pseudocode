/*
 * XREFs of ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008FD64
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D830 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180019578 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x1800880C8 (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@@Z @ 0x180088C28 (--$_Insert_nohint@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tre.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18008FCF4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

DWORD __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  HANDLE FirstVolumeW; // r15
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  DWORD DosDeviceW; // eax
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  __int64 v10; // rcx
  void *v11; // rbx
  __int64 v12; // rcx
  wchar_t *v13; // rsi
  __int64 v14; // rdx
  errno_t v15; // eax
  __int64 v16; // rdx
  errno_t v17; // eax
  __int64 v18; // rax
  __int64 v19; // r8
  DWORD LastError; // ebx
  DWORD cchReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[24]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR szVolumeName[4]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR DeviceName[260]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t TargetPath[264]; // [rsp+288h] [rbp+180h] BYREF

  memset_0(szVolumeName, 0, 0x208uLL);
  memset_0(TargetPath, 0, 0x208uLL);
  cchReturnLength[0] = 261;
  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW == (HANDLE)-1LL )
    return GetLastError();
  while ( 1 )
  {
    cchReturnLength[0] = 261;
    v4 = -1LL;
    do
      ++v4;
    while ( szVolumeName[v4] );
    v5 = v4 - 1;
    if ( v5 < 4 )
      return 161;
    if ( szVolumeName[0] != 92 )
      return 161;
    if ( szVolumeName[1] != 92 )
      return 161;
    if ( szVolumeName[2] != 63 )
      return 161;
    if ( szVolumeName[3] != 92 )
      return 161;
    v6 = v5;
    if ( szVolumeName[v5] != 92 )
      return 161;
    if ( v6 >= 260 )
      _report_rangecheckfailure();
    szVolumeName[v5] = 0;
    DosDeviceW = QueryDosDeviceW(DeviceName, (LPWSTR)TargetPath, 0x104u);
    szVolumeName[v6] = 92;
    if ( !DosDeviceW )
      return GetLastError();
    v8 = (WCHAR *)operator new[](2LL * cchReturnLength[0]);
    v9 = v8;
    if ( !v8 )
      return -2147467259;
    if ( GetVolumePathNamesForVolumeNameW(szVolumeName, v8, cchReturnLength[0], cchReturnLength) )
    {
      v22 = (WCHAR *)TargetPath;
      if ( *std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
              (__int64 *)this + 33,
              &v24,
              (unsigned __int16 **)&v22) == *((_QWORD *)this + 33) )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( TargetPath[v10] );
        v11 = operator new[](saturated_mul(v10 + 1, 2uLL));
        if ( !v11 )
          goto LABEL_36;
        v12 = -1LL;
        do
          ++v12;
        while ( v9[v12] );
        v13 = (wchar_t *)operator new[](saturated_mul(v12 + 1, 2uLL));
        if ( !v13 )
        {
          operator delete[](v11);
LABEL_36:
          LastError = -2147467259;
LABEL_34:
          operator delete[](v9);
          FindVolumeClose(FirstVolumeW);
          return LastError;
        }
        v14 = -1LL;
        do
          ++v14;
        while ( TargetPath[v14] );
        v15 = wcsncpy_s((wchar_t *)v11, v14 + 1, TargetPath, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v15 != 80 && v15 )
          goto LABEL_36;
        v16 = -1LL;
        do
          ++v16;
        while ( v9[v16] );
        v17 = wcsncpy_s(v13, v16 + 1, (const wchar_t *)v9, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v17 != 80 )
        {
          if ( v17 )
            goto LABEL_36;
        }
        v23[0] = v11;
        v23[1] = v13;
        v18 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                (__int64)this + 264,
                v23);
        std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
          (__int64 *)this + 33,
          (__int64)v25,
          v19,
          (char **)(v18 + 32),
          (_QWORD *)v18);
      }
    }
    if ( !FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
    {
      LastError = GetLastError();
      if ( LastError == 18 )
        LastError = 0;
      goto LABEL_34;
    }
  }
}
