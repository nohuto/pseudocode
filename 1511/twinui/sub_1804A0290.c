/*
 * XREFs of sub_1804A0290 @ 0x1804A0290
 * Callers:
 *     sub_1804A0FE0 @ 0x1804A0FE0 (sub_1804A0FE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A0FF0 @ 0x1804A0FF0 (sub_1804A0FF0.c)
 */

__int64 __fastcall sub_1804A0290(__int64 a1)
{
  __int64 *v1; // rsi
  unsigned int v3; // r15d
  __int64 v4; // r14
  DirectUI::Element *v5; // rcx

  v1 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) )
  {
    sub_1804A0FF0(a1 - 8);
    v3 = *(_DWORD *)(a1 + 108);
    if ( v3 )
    {
      v4 = *(_QWORD *)(a1 + 72);
      if ( v4 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 80LL))(*(_QWORD *)(a1 + 72), v3);
        *(_DWORD *)(a1 + 108) = 0;
      }
    }
    v5 = *(DirectUI::Element **)(a1 + 48);
    if ( v5 )
      DirectUI::Element::RemoveListener(v5, (struct DirectUI::IElementListener *)(a1 - 8));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 168LL))(*v1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 296LL))(*v1);
    sub_180008184(v1);
  }
  return 0LL;
}
