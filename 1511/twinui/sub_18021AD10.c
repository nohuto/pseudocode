/*
 * XREFs of sub_18021AD10 @ 0x18021AD10
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 *     sub_180222CA4 @ 0x180222CA4 (sub_180222CA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021B274 @ 0x18021B274 (sub_18021B274.c)
 */

void __fastcall sub_18021AD10(__int64 a1, int a2)
{
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdi
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0;
    v3 = *(_QWORD *)(a1 + 208);
    if ( !v3 || (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 352LL))(*(_QWORD *)(a1 + 208), &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 256LL))(a1, 0LL);
      sub_18021B274(a1, 0LL, 0LL);
      v4 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v4);
      if ( Descendent )
      {
        v6 = *(const unsigned __int16 **)(a1 + 312);
        if ( v6 )
          DirectUI::Element::SetContentString(Descendent, v6);
      }
      v7 = *(_QWORD *)(a1 + 208);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 360LL))(v7, v8);
    }
  }
}
