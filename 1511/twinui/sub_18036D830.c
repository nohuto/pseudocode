/*
 * XREFs of sub_18036D830 @ 0x18036D830
 * Callers:
 *     sub_180376650 @ 0x180376650 (sub_180376650.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D830(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    *(_QWORD *)(v6 + 560) = a3;
    *(_DWORD *)(v5 + 556) |= 0x20u;
  }
  return result;
}
