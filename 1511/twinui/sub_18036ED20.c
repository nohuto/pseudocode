/*
 * XREFs of sub_18036ED20 @ 0x18036ED20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036ED20(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = sub_180370058(a1, a2, &v4);
  if ( (int)result >= 0 )
  {
    v3 = v4;
    *(_QWORD *)(v4 + 568) = 0LL;
    *(_QWORD *)(v3 + 576) = 0LL;
  }
  return result;
}
