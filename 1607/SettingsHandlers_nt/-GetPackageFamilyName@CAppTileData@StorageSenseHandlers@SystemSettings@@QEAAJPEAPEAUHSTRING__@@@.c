/*
 * XREFs of ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C31E8
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802C2E90 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BC5C8 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIExecutableInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExecutableInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BC60C (--$As@UIExecutableInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BC650 (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C3098 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  int v8; // eax
  int PackageFamilyName; // ebx
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-8h]
  DWORD v14; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::StorageSenseHandlers::CAppInfo *v15; // [rsp+70h] [rbp+40h] BYREF
  int TlsValue; // [rsp+78h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v7],
        this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = *((_DWORD *)this + 16);
  PackageFamilyName = -2147024809;
  switch ( v8 )
  {
    case 0:
      v15 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v15);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v15 + 72LL))(
                              v15,
                              a2);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v6 = (PVOID *)WPP_GLOBAL_Control;
      break;
    case 1:
      v15 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v15);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v15, a2);
      goto LABEL_20;
    case 2:
      v15 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IExecutableInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v15);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v15 + 48LL))(
                              v15,
                              a2);
      goto LABEL_20;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = PackageFamilyName;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x3Fu,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v11],
      this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)PackageFamilyName;
}
