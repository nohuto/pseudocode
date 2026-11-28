/*
 * XREFs of sub_180229F70 @ 0x180229F70
 * Callers:
 *     sub_180227550 @ 0x180227550 (sub_180227550.c)
 *     sub_180227F70 @ 0x180227F70 (sub_180227F70.c)
 *     sub_18022893C @ 0x18022893C (sub_18022893C.c)
 *     sub_180228A38 @ 0x180228A38 (sub_180228A38.c)
 *     sub_18022937C @ 0x18022937C (sub_18022937C.c)
 *     sub_1802295C0 @ 0x1802295C0 (sub_1802295C0.c)
 *     sub_180229820 @ 0x180229820 (sub_180229820.c)
 *     sub_1804BB698 @ 0x1804BB698 (sub_1804BB698.c)
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 *     sub_1805CAE70 @ 0x1805CAE70 (sub_1805CAE70.c)
 * Callees:
 *     <none>
 */

ULONG sub_180229F70(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, va1, 4LL, 0LL);
}
