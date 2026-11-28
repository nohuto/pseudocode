/*
 * XREFs of ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18014E234
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18014D760 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18014D818 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 * Callees:
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180017700 (-GetViewType@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::s_GetMTVHostType(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, unsigned int *); // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL);
  if ( v1 == CMultitaskingViewHostBase<IAllUpViewHost>::GetViewType )
    CMultitaskingViewHostBase<IAllUpViewHost>::GetViewType(a1, &v3);
  else
    v1(a1, &v3);
  return v3;
}
