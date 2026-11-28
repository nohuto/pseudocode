/*
 * XREFs of ?Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ @ 0x1805583E0
 * Callers:
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x180555DB0 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::Uninitialize(VirtualDesktopGestureContext *this)
{
  char *v1; // r14
  __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rsi

  v1 = (char *)this + 72;
  v2 = 0LL;
  v3 = *((_QWORD *)this + 9);
  v4 = *((_QWORD *)this + 10);
  v5 = (unsigned __int64)(8 * v4 + 7) >> 3;
  if ( v3 > v3 + 8 * v4 )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v3 + 8LL));
      ++v2;
      v3 += 8LL;
    }
    while ( v2 != v5 );
  }
  CTSimpleArray<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>,4294967294,CTPolicyCoTaskMem<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardCompareHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>,CSimpleArrayStandardMergeHelper<wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>>>::RemoveAll((__int64)v1);
}
