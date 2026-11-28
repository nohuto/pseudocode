/*
 * XREFs of sub_1804BD630 @ 0x1804BD630
 * Callers:
 *     sub_1801F4684 @ 0x1801F4684 (sub_1801F4684.c)
 *     sub_1802381E8 @ 0x1802381E8 (sub_1802381E8.c)
 *     sub_180247FC4 @ 0x180247FC4 (sub_180247FC4.c)
 *     sub_1804956E0 @ 0x1804956E0 (sub_1804956E0.c)
 *     sub_1804957CC @ 0x1804957CC (sub_1804957CC.c)
 *     sub_1804BC43C @ 0x1804BC43C (sub_1804BC43C.c)
 *     sub_1804C88AC @ 0x1804C88AC (sub_1804C88AC.c)
 *     sub_1804C895C @ 0x1804C895C (sub_1804C895C.c)
 *     sub_1804C8A0C @ 0x1804C8A0C (sub_1804C8A0C.c)
 *     sub_1804F2534 @ 0x1804F2534 (sub_1804F2534.c)
 *     sub_18059B510 @ 0x18059B510 (sub_18059B510.c)
 *     sub_1805D78E4 @ 0x1805D78E4 (sub_1805D78E4.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_1804BD630(__int64 a1)
{
  HANDLE Event; // rax
  signed __int32 result; // eax

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  *(_QWORD *)(a1 + 48) = Event;
  if ( Event )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
