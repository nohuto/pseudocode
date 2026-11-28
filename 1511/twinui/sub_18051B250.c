/*
 * XREFs of sub_18051B250 @ 0x18051B250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053BD20 @ 0x18053BD20 (sub_18053BD20.c)
 *     sub_18053BD54 @ 0x18053BD54 (sub_18053BD54.c)
 */

__int64 __fastcall sub_18051B250(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx

  if ( a2 == 26 )
  {
    if ( a3 == 8215 )
    {
      v3 = *(_QWORD *)(a1 + 24);
      if ( v3 )
        sub_18053BD20(v3);
    }
  }
  else if ( a2 == 794 && *(_QWORD *)(a1 + 24) )
  {
    sub_18053BD54();
  }
  return 0LL;
}
