/*
 * XREFs of sub_18039B060 @ 0x18039B060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_1803AA964 @ 0x1803AA964 (sub_1803AA964.c)
 *     sub_1805A4A34 @ 0x1805A4A34 (sub_1805A4A34.c)
 */

__int64 __fastcall sub_18039B060(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8LL) + 48LL))(
      *(_QWORD *)(a1 + 304) + 8LL,
      a2);
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(*(_QWORD *)(a1 + 312), v4);
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 48LL))(*(_QWORD *)(a1 + 320), v5);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 304) + 48LL))(*(_QWORD *)(a1 + 304), v2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 312) + 56LL))(*(_QWORD *)(a1 + 312), v2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 56LL))(*(_QWORD *)(a1 + 320), v2);
  if ( (v2 & 8) != 0 )
    sub_1802CA304(*(_BYTE **)(a1 + 272), 1);
  if ( (v2 & 0x80u) != 0 )
  {
    LOBYTE(v6) = 1;
    sub_1805A4A34(*(_QWORD *)(a1 + 296), v6);
  }
  if ( (v2 & 0x20) != 0 )
  {
    LOBYTE(v6) = 1;
    sub_1803AA964(*(_QWORD *)(a1 + 288), v6);
    if ( (v2 & 0x400) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 288) + 80LL) = 2;
      DirectUI::Element::SetAccHelp((DirectUI::Element *)(a1 - 360), *(const unsigned __int16 **)(a1 + 688));
      *(_DWORD *)(*(_QWORD *)(a1 + 112) + 36LL) &= ~1u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 112) + 36LL) |= 1u;
    }
  }
  return sub_1803A1140(a1, v2);
}
