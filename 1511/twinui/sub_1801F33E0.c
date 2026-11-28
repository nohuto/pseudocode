/*
 * XREFs of sub_1801F33E0 @ 0x1801F33E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D229C @ 0x1800D229C (sub_1800D229C.c)
 *     sub_1801F3534 @ 0x1801F3534 (sub_1801F3534.c)
 */

void __fastcall sub_1801F33E0(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_WAIT a3)
{
  sub_1801F3534(*(_QWORD *)(a2 + 104));
  sub_1800D229C(a2);
  SetThreadpoolWait(a3, *(HANDLE *)(a2 + 104), 0LL);
}
