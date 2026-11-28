/*
 * XREFs of sub_18052FB20 @ 0x18052FB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052FB20(__int64 a1, char a2)
{
  __int64 v4; // rsi

  sub_18012BE0C((volatile signed __int32 **)(a1 + 32));
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
