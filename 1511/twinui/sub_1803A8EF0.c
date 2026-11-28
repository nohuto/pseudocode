/*
 * XREFs of sub_1803A8EF0 @ 0x1803A8EF0
 * Callers:
 *     sub_18039A204 @ 0x18039A204 (sub_18039A204.c)
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A95EC @ 0x1803A95EC (sub_1803A95EC.c)
 */

void __fastcall sub_1803A8EF0(_QWORD *a1, char a2)
{
  DirectUI::Element *v3; // rbp

  *((_DWORD *)a1 + 2) = 0;
  *((_DWORD *)a1 + 3) = 0;
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 9) = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( !a2 )
    sub_1803A95EC();
  if ( a1[2] )
  {
    v3 = (DirectUI::Element *)a1[2];
    if ( v3 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) )
      DirectUI::Element::Destroy(v3, 0);
  }
  a1[2] = 0LL;
}
