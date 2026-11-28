/*
 * XREFs of sub_18034A1A8 @ 0x18034A1A8
 * Callers:
 *     sub_1802B1DD8 @ 0x1802B1DD8 (sub_1802B1DD8.c)
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B3E28 @ 0x1802B3E28 (sub_1802B3E28.c)
 *     sub_1802B6884 @ 0x1802B6884 (sub_1802B6884.c)
 *     sub_1802B7928 @ 0x1802B7928 (sub_1802B7928.c)
 *     sub_18030D560 @ 0x18030D560 (sub_18030D560.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_1803146B0 @ 0x1803146B0 (sub_1803146B0.c)
 *     sub_180314BB0 @ 0x180314BB0 (sub_180314BB0.c)
 *     sub_180314CE0 @ 0x180314CE0 (sub_180314CE0.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 *     sub_18032402C @ 0x18032402C (sub_18032402C.c)
 *     sub_18033FB3C @ 0x18033FB3C (sub_18033FB3C.c)
 *     sub_180340B74 @ 0x180340B74 (sub_180340B74.c)
 *     sub_18034150C @ 0x18034150C (sub_18034150C.c)
 *     sub_180344C88 @ 0x180344C88 (sub_180344C88.c)
 *     sub_180344FAC @ 0x180344FAC (sub_180344FAC.c)
 *     sub_180347AD0 @ 0x180347AD0 (sub_180347AD0.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034A410 @ 0x18034A410 (sub_18034A410.c)
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 * Callees:
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18034A1A8(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16) && (v5 = sub_180341664(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a2), *(_DWORD *)v5 == 1) )
    *a3 = *(_QWORD *)(v5 + 16);
  else
    return (unsigned int)-2147319765;
  return v3;
}
