/*
 * XREFs of sub_18039AF10 @ 0x18039AF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_1803AA964 @ 0x1803AA964 (sub_1803AA964.c)
 *     sub_1805A4A34 @ 0x1805A4A34 (sub_1805A4A34.c)
 */

__int64 __fastcall sub_18039AF10(__int64 a1, unsigned int a2)
{
  if ( a2 == 4095 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8LL) + 48LL))(
      *(_QWORD *)(a1 + 304) + 8LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 312) + 48LL))(*(_QWORD *)(a1 + 312), 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 48LL))(*(_QWORD *)(a1 + 320), 0LL);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 304) + 56LL))(*(_QWORD *)(a1 + 304), a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 312) + 64LL))(*(_QWORD *)(a1 + 312), a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 64LL))(*(_QWORD *)(a1 + 320), a2);
  if ( (a2 & 8) != 0 )
    sub_1802CA304(*(_BYTE **)(a1 + 272), 0);
  if ( (a2 & 0x80u) != 0 )
    sub_1805A4A34(*(_QWORD *)(a1 + 296), 0LL);
  if ( (a2 & 0x400) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 80LL) &= ~2u;
  if ( (a2 & 0x20) != 0 )
    sub_1803AA964(*(_QWORD *)(a1 + 288), 0LL);
  return sub_1803A10D0(a1, a2);
}
