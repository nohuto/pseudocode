/*
 * XREFs of ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18023BC90
 * Callers:
 *     ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x18023C630 (-RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x18023B878 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z @ 0x18023CBAC (-_EnsureCapacity@-$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnu.c)
 */

__int64 __fastcall CEventSinkContainer::AddSink(CEventSinkContainer *this, struct IUnknown *a2, unsigned int *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  CEventSinkContainer::EVENT_SINK_ENTRY *v8; // rcx
  int v10; // [rsp+20h] [rbp-18h] BYREF
  CSafeServiceSite *v11[2]; // [rsp+28h] [rbp-10h] BYREF

  *a3 = 0;
  v6 = -2147024882;
  if ( (int)CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
              this,
              8LL) >= 0 )
  {
    if ( !*((_DWORD *)this + 8) )
      *((_DWORD *)this + 8) = 1;
    v10 = *((_DWORD *)this + 8);
    v11[0] = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v11);
    v7 = *((_QWORD *)this + 1);
    v6 = 0;
    if ( v7 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                 this,
                 v7 + 1),
          v6 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      v8 = (CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this - 16LL + 16LL * *((_QWORD *)this + 1));
      if ( v8 )
        CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
          v8,
          (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)&v10);
    }
    if ( v6 >= 0 )
      *a3 = (*((_DWORD *)this + 8))++;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
  }
  return (unsigned int)v6;
}
