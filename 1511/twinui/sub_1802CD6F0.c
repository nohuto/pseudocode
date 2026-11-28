/*
 * XREFs of sub_1802CD6F0 @ 0x1802CD6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CD6F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rcx

  if ( a2 >= 5 )
  {
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 16) = 0;
    return 2147942487LL;
  }
  else
  {
    v3 = (__int64)*(&off_1806B5C60 + 4 * a2);
    *(_OWORD *)a3 = *(_OWORD *)v3;
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v3 + 16);
    return 0LL;
  }
}
