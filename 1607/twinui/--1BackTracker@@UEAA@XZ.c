/*
 * XREFs of ??1BackTracker@@UEAA@XZ @ 0x1805018E4
 * Callers:
 *     ??_EBackTracker@@UEAAPEAXI@Z @ 0x180501A00 (--_EBackTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800081C8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA880 (-InternalRelease@-$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x1801A4F50 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall BackTracker::~BackTracker(BackTracker *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 72);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 70);
  v2 = *((_QWORD *)this + 66);
  if ( v2 )
  {
    *((_QWORD *)this + 66) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease((volatile int **)this + 65);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 61);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 59);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTracker *)((char *)this + 160));
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((__int64)this + 120);
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((BackTracker *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
}
