/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1804E1B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@Z @ 0x1804DF4DC (--$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@-$EventSource@UIMiracastConnectionEvent.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x1804DF8B8 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1804E2704 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IMiracastConnection **a4)
{
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  struct MiracastConnection *v10; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *v11; // [rsp+68h] [rbp+38h] BYREF
  struct IUnknown *v12; // [rsp+78h] [rbp+48h] BYREF

  v11 = a2;
  if ( a4 )
    *a4 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Au, (__int64)&WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, a2);
  }
  if ( *((_BYTE *)this + 72) || *((_QWORD *)this + 12) )
  {
    v7 = -2147483634;
  }
  else
  {
    v10 = 0LL;
    v12 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
           &v10,
           &v12,
           &v11);
    if ( v7 >= 0 )
    {
      if ( a4 )
        v7 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v10)(
               v10,
               &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
               a4);
      if ( v7 >= 0 )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v10);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 12));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v9);
  if ( v7 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_>(
      (volatile int *)this + 12,
      0);
  }
  return (unsigned int)v7;
}
