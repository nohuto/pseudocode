/*
 * XREFs of sub_18041D690 @ 0x18041D690
 * Callers:
 *     sub_180168800 @ 0x180168800 (sub_180168800.c)
 *     sub_180168810 @ 0x180168810 (sub_180168810.c)
 *     sub_180168820 @ 0x180168820 (sub_180168820.c)
 *     sub_180168850 @ 0x180168850 (sub_180168850.c)
 *     sub_180168860 @ 0x180168860 (sub_180168860.c)
 *     sub_180168870 @ 0x180168870 (sub_180168870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18041DB90 @ 0x18041DB90 (sub_18041DB90.c)
 */

__int64 __fastcall sub_18041D690(__int64 a1)
{
  __int64 *v1; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v1 = (__int64 *)(a1 + 264);
  if ( *(_QWORD *)(a1 + 264) )
  {
    v3 = *(_QWORD *)(a1 + 168);
    while ( v3 >= 0 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 168), v3 + 1, v3);
      if ( v4 == v3 )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v3 + 16));
LABEL_7:
    if ( (unsigned int)sub_18041DB90(a1) == 2 )
      sub_180008184(v1);
  }
  return sub_18041DB90(a1);
}
