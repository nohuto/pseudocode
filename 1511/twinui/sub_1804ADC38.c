/*
 * XREFs of sub_1804ADC38 @ 0x1804ADC38
 * Callers:
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 *     sub_1804AE5F8 @ 0x1804AE5F8 (sub_1804AE5F8.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804ADB60 @ 0x1804ADB60 (sub_1804ADB60.c)
 *     sub_1804B5944 @ 0x1804B5944 (sub_1804B5944.c)
 */

void __fastcall sub_1804ADC38(__int64 a1)
{
  DirectUI::Element *v2; // rbp
  __int64 i; // r14
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r12
  struct DirectUI::Element *v5; // rbx
  DirectUI::Element *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  struct DirectUI::Element *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659010);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 248); i = (unsigned int)(i + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*(_QWORD *)(a1 + 240) + 8 * i);
    if ( v4 && (**v4)(v4, *(_QWORD *)(a1 + 56), 0LL, &v12) >= 0 )
    {
      v5 = v12;
      v6 = *(DirectUI::Element **)(a1 + 192);
      if ( v12 )
      {
        v7 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = v12;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v2 = v5;
        if ( !*(_QWORD *)(a1 + 128) )
          *(_QWORD *)(a1 + 128) = v5;
      }
    }
  }
  sub_1804B5944(a1 + 240, a1 + 248);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL) == 1 )
    sub_1804ADB60(a1, v11);
  if ( !*(_QWORD *)(a1 + 120) && v2 )
  {
    DirectUI::Element::AddListener(v2, (struct DirectUI::IElementListener *)(a1 + 48));
    *(_QWORD *)(a1 + 120) = v2;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806598F0);
}
