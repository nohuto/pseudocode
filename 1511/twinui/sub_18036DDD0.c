/*
 * XREFs of sub_18036DDD0 @ 0x18036DDD0
 * Callers:
 *     sub_180376AA0 @ 0x180376AA0 (sub_180376AA0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180371CFC @ 0x180371CFC (sub_180371CFC.c)
 */

__int64 __fastcall sub_18036DDD0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbp
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = a1 - 176;
  v5 = a2;
  v6 = sub_180370058(a1 - 176, a2, &v8);
  if ( v6 >= 0 && (int)sub_180371CFC(v3, v5) >= 0 )
    *a3 = 1;
  return (unsigned int)v6;
}
