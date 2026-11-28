/*
 * XREFs of sub_1803B18E0 @ 0x1803B18E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 */

__int64 __fastcall sub_1803B18E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 16);
  result = 2147549448LL;
  if ( v3 )
  {
    LOBYTE(a3) = (_DWORD)a3 != 0;
    return sub_1803B1B84(v3, a2, a3);
  }
  return result;
}
