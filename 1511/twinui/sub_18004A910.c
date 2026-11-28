/*
 * XREFs of sub_18004A910 @ 0x18004A910
 * Callers:
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 * Callees:
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_18004A910(__int64 a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  if ( a1 )
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v6 = v4;
  v7 = sub_1801142CC(v4);
  *a2 = *(unsigned __int8 *)(a1 + 112);
  sub_1801132E8(&v6);
  return 0LL;
}
