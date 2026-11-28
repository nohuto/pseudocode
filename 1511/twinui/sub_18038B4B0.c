/*
 * XREFs of sub_18038B4B0 @ 0x18038B4B0
 * Callers:
 *     sub_18038B504 @ 0x18038B504 (sub_18038B504.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038B4B0(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 3;
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 44));
  return a1;
}
