/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274588
 * Callers:
 *     _NotificationDispatcher::WndProc_::_1_::dtor$4 @ 0x1801F0370 (_NotificationDispatcher--WndProc_--_1_--dtor$4.c)
 *     _NotificationDispatcher::DispatchNotifications_::_1_::dtor$3 @ 0x18026F3BE (_NotificationDispatcher--DispatchNotifications_--_1_--dtor$3.c)
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_IAsyncCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAsyncCallback_____::_CCoSimpleArray_Microsoft::WRL::ComPtr_IAsyncCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAsyncCallback______::_1_::dtor$0 @ 0x1802744AD (_CCoSimpleArray_Microsoft--WRL--ComPtr_IAsyncCallback__4294967294_CSimpleArrayStandardCompareHel.c)
 *     _CAppViewManager::_CAppViewManager_::_1_::dtor$5 @ 0x18029A95B (_CAppViewManager--_CAppViewManager_--_1_--dtor$5.c)
 *     _NotificationDispatcher::_NotificationDispatcher_::_1_::dtor$2 @ 0x1802BC015 (_NotificationDispatcher--_NotificationDispatcher_--_1_--dtor$2.c)
 *     _NotificationDispatcher::Shutdown_::_1_::dtor$2 @ 0x1802BDCBB (_NotificationDispatcher--Shutdown_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IAsyncCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<IAsyncCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx
  void (*v4)(void); // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
        if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v3,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          v4();
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
