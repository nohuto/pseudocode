/*
 * XREFs of sub_18027B470 @ 0x18027B470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012FD90 @ 0x18012FD90 (sub_18012FD90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027B470(__int64 a1)
{
  volatile signed __int32 *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 104) )
  {
    v3 = 0LL;
    sub_18012FD90(&v3);
    if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, volatile signed __int32 **))(a1 + 104))(
           *(_QWORD *)(a1 + 104),
           dword_180613868,
           &v3) >= 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 32LL))(v3);
    sub_18012FD90(&v3);
  }
  return 0LL;
}
