/*
 * XREFs of sub_1804FB9D0 @ 0x1804FB9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804FB9D0(__int64 a1, int a2)
{
  __int64 v3; // rax

  if ( qword_18075FC18 )
  {
    v3 = *(_QWORD *)qword_18075FC18;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(v3 + 8))(qword_18075FC18);
    else
      (*(void (__fastcall **)(__int64))(v3 + 16))(qword_18075FC18);
    return 0LL;
  }
  else
  {
    RoOriginateError(2147500037LL, 0LL);
    return 2147500037LL;
  }
}
