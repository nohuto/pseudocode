/*
 * XREFs of sub_1802BF160 @ 0x1802BF160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BF160(__int64 a1, char a2)
{
  __int64 v4; // rsi

  if ( *(_BYTE *)(a1 + 72) )
  {
    sub_1802AC0F8(*(volatile signed __int32 **)(a1 + 64));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)(a1 + 64));
  }
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1801E0930((HSTRING *)(a1 + 56));
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
