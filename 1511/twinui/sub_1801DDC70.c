/*
 * XREFs of sub_1801DDC70 @ 0x1801DDC70
 * Callers:
 *     sub_180161210 @ 0x180161210 (sub_180161210.c)
 *     sub_180161220 @ 0x180161220 (sub_180161220.c)
 *     sub_180161230 @ 0x180161230 (sub_180161230.c)
 *     sub_180161240 @ 0x180161240 (sub_180161240.c)
 *     sub_180161250 @ 0x180161250 (sub_180161250.c)
 *     sub_180168B10 @ 0x180168B10 (sub_180168B10.c)
 *     sub_180168B30 @ 0x180168B30 (sub_180168B30.c)
 *     sub_180168B40 @ 0x180168B40 (sub_180168B40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DDC70(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 88);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
