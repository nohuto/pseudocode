/*
 * XREFs of sub_1801F1E60 @ 0x1801F1E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F1E60(__int64 a1)
{
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 64), &stru_1805F5440, &stru_1805F5450, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(_QWORD *)(a1 + 136), 2LL);
  sub_180022354(a1 - 72, (__int64 *)(a1 + 136));
  return sub_180008184((__int64 *)&ppvOut);
}
