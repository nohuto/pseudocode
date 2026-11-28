/*
 * XREFs of sub_18040DEB8 @ 0x18040DEB8
 * Callers:
 *     sub_180407F20 @ 0x180407F20 (sub_180407F20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18040DEB8(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180686768;
  *(_QWORD *)(a1 + 8) = off_180686748;
  *(_QWORD *)(a1 + 16) = off_180686710;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180686F98;
  *(_QWORD *)(a1 + 8) = off_180686F78;
  *(_QWORD *)(a1 + 16) = off_180686F40;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  return a1;
}
