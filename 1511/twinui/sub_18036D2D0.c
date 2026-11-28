/*
 * XREFs of sub_18036D2D0 @ 0x18036D2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D2D0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v6);
  if ( (int)result >= 0 )
    *(_DWORD *)(v6 + 600) = a3;
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
