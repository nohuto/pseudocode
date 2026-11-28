/*
 * XREFs of sub_1802B3EE0 @ 0x1802B3EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180549A3C @ 0x180549A3C (sub_180549A3C.c)
 */

__int64 __fastcall sub_1802B3EE0(__int64 *a1, IUnknown *a2)
{
  void *v4; // rsi
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    sub_180549A3C(a2, a1 + 6);
    sub_180008184(a1 + 26);
    IUnknown_QueryService(a2, &stru_1806AA1C8, &stru_1806AA1C8, (void **)a1 + 26);
    sub_180008184(a1 + 27);
    IUnknown_QueryService(a2, &stru_1806D8158, &stru_1806AA408, (void **)a1 + 27);
    sub_180008184(a1 + 28);
    IUnknown_QueryService(a2, &CLSID_IFolderView, &stru_1806AA008, (void **)a1 + 28);
    sub_1800CE624(a1 + 29);
    IUnknown_QueryService(a2, &CLSID_SID_LaunchSourceViewSizePreference, &stru_18060EB50, (void **)a1 + 29);
    sub_1800CE624(a1 + 30);
    IUnknown_QueryService(a2, &CLSID_SID_LaunchSourceAppUserModelId, &stru_18060E760, (void **)a1 + 30);
    sub_180008184(a1 + 31);
    IUnknown_QueryService(a2, &CLSID_SID_LaunchTargetViewSizePreference, &stru_18060EB70, (void **)a1 + 31);
    sub_180008184(a1 + 188);
    IUnknown_QueryService(a2, &stru_1806A6870, &stru_1806AA3D8, (void **)a1 + 188);
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &stru_1806A6920, &stru_1806AA578, &ppvOut) >= 0 )
    {
      v4 = ppvOut;
      sub_1800C57DC((__int64)(a1 + 34));
      a1[35] = -1LL;
      a1[36] = -1LL;
      (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, a1 + 34);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  sub_1800B2868(a1 + 1, (__int64)a2);
  return 0LL;
}
