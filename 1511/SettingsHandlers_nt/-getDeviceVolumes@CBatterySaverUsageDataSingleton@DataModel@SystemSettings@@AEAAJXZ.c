/*
 * XREFs of ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180061FDC
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18005C350 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000E1C8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18004C8E8 (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18004D420 (--$_Insert_nohint@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tre.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180061F58 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 *Value; // rdi
  unsigned int v3; // ecx
  HANDLE FirstVolumeW; // r12
  __int64 v5; // rax
  DWORD LastError; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  DWORD v9; // eax
  WCHAR *v10; // rax
  WCHAR *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  void *v14; // rbx
  __int64 v15; // rcx
  wchar_t *v16; // r14
  __int64 v17; // rdx
  errno_t v18; // eax
  __int64 v19; // rdx
  errno_t v20; // eax
  __int64 v21; // rax
  __int64 v22; // r8
  DWORD v23; // eax
  DWORD cchBufferLength; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v26; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR *p_TargetPath; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v29[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v31[16]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR szVolumeName; // [rsp+88h] [rbp-80h] BYREF
  _WORD v33[3]; // [rsp+8Ah] [rbp-7Eh] BYREF
  WCHAR DeviceName[260]; // [rsp+90h] [rbp-78h] BYREF
  WCHAR TargetPath; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v36[526]; // [rsp+29Ah] [rbp+192h] BYREF

  v30[1] = -2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  szVolumeName = 0;
  memset_0(v33, 0, 0x206uLL);
  TargetPath = 0;
  memset_0(v36, 0, 0x206uLL);
  cchBufferLength = 261;
  FirstVolumeW = FindFirstVolumeW(&szVolumeName, 0x104u);
  v5 = -1LL;
  if ( FirstVolumeW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( Value )
      --*(_DWORD *)Value;
  }
  else
  {
    while ( 1 )
    {
      cchBufferLength = 261;
      do
        ++v5;
      while ( v33[v5 - 1] );
      v7 = v5 - 1;
      if ( v7 < 4 )
        break;
      if ( szVolumeName != 92 )
        break;
      if ( v33[0] != 92 )
        break;
      if ( v33[1] != 63 )
        break;
      if ( v33[2] != 92 )
        break;
      v8 = v7;
      if ( v33[v7 - 1] != 92 )
        break;
      if ( v8 >= 260 )
        _report_rangecheckfailure();
      v33[v7 - 1] = 0;
      v9 = QueryDosDeviceW(DeviceName, &TargetPath, 0x104u);
      v33[v8 - 1] = 92;
      if ( !v9 )
      {
        v23 = GetLastError();
        if ( Value )
          --*(_DWORD *)Value;
        LastError = v23;
        goto LABEL_59;
      }
      v10 = (WCHAR *)operator new[](2LL * cchBufferLength);
      v11 = v10;
      if ( !v10 )
      {
        if ( Value )
          --*(_DWORD *)Value;
        LastError = -2147467259;
        goto LABEL_59;
      }
      if ( GetVolumePathNamesForVolumeNameW(&szVolumeName, v10, cchBufferLength, &cchBufferLength) )
      {
        p_TargetPath = &TargetPath;
        v12 = *((_QWORD *)this + 26);
        if ( *std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                (__int64 *)this + 26,
                v30,
                (unsigned __int16 **)&p_TargetPath) == v12 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)&v36[2 * v13 - 2] );
          v14 = operator new[](saturated_mul(v13 + 1, 2uLL));
          if ( !v14 )
            goto LABEL_44;
          v15 = -1LL;
          do
            ++v15;
          while ( v11[v15] );
          v16 = (wchar_t *)operator new[](saturated_mul(v15 + 1, 2uLL));
          if ( !v16 )
          {
            operator delete[](v14);
LABEL_44:
            LastError = -2147467259;
LABEL_47:
            operator delete[](v11);
            FindVolumeClose(FirstVolumeW);
            if ( Value )
              --*(_DWORD *)Value;
            goto LABEL_59;
          }
          v17 = -1LL;
          do
            ++v17;
          while ( *(_WORD *)&v36[2 * v17 - 2] );
          v18 = wcsncpy_s((wchar_t *)v14, v17 + 1, (const wchar_t *)&TargetPath, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v18 != 80 && v18 )
            goto LABEL_44;
          v19 = -1LL;
          do
            ++v19;
          while ( v11[v19] );
          v20 = wcsncpy_s(v16, v19 + 1, (const wchar_t *)v11, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v20 != 80 )
          {
            if ( v20 )
              goto LABEL_44;
          }
          v29[0] = v14;
          v29[1] = v16;
          v21 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                  (__int64)this + 208,
                  v29);
          std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
            (__int64 *)this + 26,
            (__int64)v31,
            v22,
            (char **)(v21 + 32),
            (_QWORD *)v21);
        }
      }
      if ( !FindNextVolumeW(FirstVolumeW, &szVolumeName, 0x104u) )
      {
        LastError = GetLastError();
        if ( LastError == 18 )
          LastError = 0;
        goto LABEL_47;
      }
      v5 = -1LL;
    }
    if ( Value )
      --*(_DWORD *)Value;
    LastError = 161;
  }
LABEL_59:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return LastError;
}
