/*
 * XREFs of sub_1800C1010 @ 0x1800C1010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C0FC4 @ 0x1800C0FC4 (sub_1800C0FC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C1010(__int64 a1, IUnknown *a2)
{
  int v3; // esi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1800C0FC4(a1 - 24);
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(a2, &stru_1805F4880, &stru_1805F4890, &ppvOut);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 7LL);
    sub_180008184((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
