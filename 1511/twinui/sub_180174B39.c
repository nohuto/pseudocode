/*
 * XREFs of sub_180174B39 @ 0x180174B39
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180174B39(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  volatile signed __int32 **v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (volatile signed __int32 **)(v3 + 8);
    do
    {
      if ( *v4 )
        sub_18011F294(*v4);
      v4 += 2;
    }
    while ( v4 - 1 != *(volatile signed __int32 ***)(a2 + 80) );
  }
  throw;
}
