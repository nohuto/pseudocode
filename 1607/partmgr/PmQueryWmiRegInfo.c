/*
 * XREFs of PmQueryWmiRegInfo @ 0x1C0019620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmQueryWmiRegInfo(__int64 a1, _DWORD *a2, _UNICODE_STRING *a3, _QWORD *a4, __int64 a5, _QWORD *a6)
{
  __int64 v7; // rsi
  __int64 v9; // rbx

  v7 = *(_QWORD *)(a1 + 64);
  v9 = *((_QWORD *)PmControlObject + 8);
  RtlInitUnicodeString(a3, 0LL);
  *a2 = 33;
  *a4 = v9 + 424;
  *a6 = *(_QWORD *)(v7 + 32);
  return 0LL;
}
