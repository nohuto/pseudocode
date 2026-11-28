/*
 * XREFs of sub_1804A2260 @ 0x1804A2260
 * Callers:
 *     sub_1804A6180 @ 0x1804A6180 (sub_1804A6180.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A6260 @ 0x1804A6260 (sub_1804A6260.c)
 *     sub_1804A6450 @ 0x1804A6450 (sub_1804A6450.c)
 */

__int64 __fastcall sub_1804A2260(__int64 a1)
{
  __int64 *v1; // rsi
  DirectUI::Element *v3; // rcx

  v1 = (__int64 *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 144) )
  {
    KillTimer(*(HWND *)(a1 + 24), 1uLL);
    v3 = *(DirectUI::Element **)(a1 + 232);
    qword_180761418 = 0LL;
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)(a1 - 8));
    sub_1804A6260(a1 - 8);
    sub_1804A6450(a1 - 8);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 168LL))(*v1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 296LL))(*v1);
    sub_180008184(v1);
  }
  return 0LL;
}
