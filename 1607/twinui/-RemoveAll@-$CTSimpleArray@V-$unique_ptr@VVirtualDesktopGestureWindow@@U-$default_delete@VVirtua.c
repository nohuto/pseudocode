/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@@@QEAAXXZ @ 0x180557B0C
 * Callers:
 *     ??1?$CCoSimpleArray@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@@@@@QEAA@XZ @ 0x18055530C (--1-$CCoSimpleArray@V-$unique_ptr@VVirtualDesktopGestureWindow@@U-$default_delete@VVirtualDeskto.c)
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180555AC0 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 *     ?Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ @ 0x1805583E0 (-Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ.c)
 * Callees:
 *     ??_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z @ 0x180555C30 (--_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>,4294967294,CTPolicyCoTaskMem<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardCompareHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardMergeHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  VirtualDesktopGestureWindow *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(VirtualDesktopGestureWindow **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
        VirtualDesktopGestureWindow::`vector deleting destructor'(v3, 1);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
