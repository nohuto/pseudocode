/*
 * XREFs of sub_1803E6830 @ 0x1803E6830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_1803E6830(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebx
  int v5; // ebp
  _RTL_CRITICAL_SECTION *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+38h] [rbp-10h]

  v3 = 0;
  v5 = a2;
  if ( a1 )
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  else
    v7 = 0LL;
  v9 = v7;
  v10 = sub_1801142CC(v7, a2);
  LOBYTE(v3) = (int)sub_180110264(a1, v5, 1, 0LL, 0LL) >= 0;
  *a3 = v3;
  sub_1801132E8((__int64)&v9);
  return 0LL;
}
