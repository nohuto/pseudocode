/*
 * XREFs of sub_1804AC0D8 @ 0x1804AC0D8
 * Callers:
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 *     sub_1804AE5F8 @ 0x1804AE5F8 (sub_1804AE5F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_1804AC0D8(DirectUI::Element *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rsi
  __int64 v15; // r8
  int v16; // esi
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v8 = StrToID(L"eApplicationName");
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  v10 = StrToID(L"eApplicationPublisher");
  v11 = DirectUI::Element::FindDescendent(a1, v10);
  v12 = v11;
  if ( Descendent && v11 )
  {
    if ( a4 )
    {
      v13 = StrToID(L"eApplicationErrorText");
      v14 = DirectUI::Element::FindDescendent(a1, v13);
      if ( v14 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v12, -3);
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        if ( sub_1800C6650((HMODULE)&_ImageBase, 0x15FAu, v15, &v18, &v17) )
        {
          if ( (int)sub_1800C58B0((__int64)&v19, (__int64)v18, (unsigned __int16)v17) >= 0 )
          {
            sub_180548ADC(v14, v19, &_ImageBase);
            DirectUI::Element::SetLayoutPos(v14, 1);
          }
        }
        sub_1800C57DC((__int64)&v19);
      }
    }
    else
    {
      sub_180548ADC(Descendent, a2, &_ImageBase);
      if ( !a3 )
        goto LABEL_13;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v16 = sub_1801EF84C((__int64)&v19, (HMODULE)&_ImageBase, 5552LL, a3);
      if ( v16 >= 0 )
        sub_180548ADC(v12, v19, &_ImageBase);
      sub_1800C57DC((__int64)&v19);
      if ( v16 < 0 )
LABEL_13:
        DirectUI::Element::SetLayoutPos(v12, -3);
    }
  }
}
