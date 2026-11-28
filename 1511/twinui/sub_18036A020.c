/*
 * XREFs of sub_18036A020 @ 0x18036A020
 * Callers:
 *     sub_18036A080 @ 0x18036A080 (sub_18036A080.c)
 *     sub_1803757C0 @ 0x1803757C0 (sub_1803757C0.c)
 *     sub_180375840 @ 0x180375840 (sub_180375840.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036A020(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // r9
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0LL;
  result = sub_180370058(a1, a2, v9);
  if ( (int)result >= 0 )
  {
    v8 = v9[0];
    *a4 = *(_DWORD *)(v9[0] + 540LL);
    *a3 = *(_QWORD *)(a1 + 112) + *(unsigned int *)(v8 + 536);
  }
  return result;
}
