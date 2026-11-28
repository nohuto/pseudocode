/*
 * XREFs of sub_1803AB614 @ 0x1803AB614
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     sub_1803B36FC @ 0x1803B36FC (sub_1803B36FC.c)
 */

__int64 __fastcall sub_1803AB614(__int64 a1, char a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 )
  {
    v3 = *(_BYTE *)(v2 + 1) == 0;
    *(_BYTE *)v2 = a2;
    if ( !v3 )
    {
      if ( *(_QWORD *)(v2 + 8) )
      {
        if ( a2 )
          return sub_1803B3750();
        else
          return sub_1803B36FC();
      }
    }
  }
  return result;
}
