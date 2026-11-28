/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x1804ED9DC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804EDB00 (-Run@-$CTaskWrapper@V_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_b020e5bc69e054340877b020e11ae583_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804EDB20 (-Run@-$CTaskWrapper@V_lambda_b020e5bc69e054340877b020e11ae583_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 */

void __fastcall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h]
  char v6[4]; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)&v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    *(_DWORD *)v6 = a2;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      &WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
      *((const wchar_t **)this + 10),
      *(_DWORD *)v6);
  }
  if ( *((_QWORD *)this + 13) )
  {
    v7 = *((_QWORD *)this + 13);
    v4 = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    v7 = 0LL;
    v8 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      LODWORD(v5) = a2;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        &WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
        *((const wchar_t **)this + 10),
        v5);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
