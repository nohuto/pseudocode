/*
 * XREFs of sub_18040C384 @ 0x18040C384
 * Callers:
 *     sub_180408BDC @ 0x180408BDC (sub_180408BDC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040C384(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 16) = &off_180683920;
  *(_QWORD *)(a1 + 24) = off_180683900;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180683C20;
  *(_QWORD *)(a1 + 16) = &off_180683BD0;
  *(_QWORD *)(a1 + 24) = off_180683900;
  *(_QWORD *)(a1 + 48) = 0LL;
  return a1;
}
