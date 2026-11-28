/*
 * XREFs of sub_1803B4094 @ 0x1803B4094
 * Callers:
 *     sub_1803B39CC @ 0x1803B39CC (sub_1803B39CC.c)
 *     sub_1803B41E0 @ 0x1803B41E0 (sub_1803B41E0.c)
 *     sub_1803B4314 @ 0x1803B4314 (sub_1803B4314.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 *     sub_1803AC0F0 @ 0x1803AC0F0 (sub_1803AC0F0.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803B4094(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  bool v4; // zf
  bool v5; // dl
  int v6; // ebx
  DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rsi
  const OLECHAR *AccItemStatus; // rax
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  VARIANTARG v14; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::Value *v15; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 || (v4 = *a2 == 0, v5 = 1, v4) )
    v5 = 0;
  v6 = DirectUI::Element::SetAccessible(a1, v5);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetAccName(a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetID(a1, L"Badge");
      if ( v6 >= 0 )
      {
        v7 = (DirectUI::Element *)sub_18057D958(a1, qword_180761308);
        v8 = v7;
        if ( v7 )
        {
          v15 = 0LL;
          AccItemStatus = (const OLECHAR *)DirectUI::Element::GetAccItemStatus(v7, &v15);
          v6 = sub_1803AC0F0(v10, AccItemStatus, (const OLECHAR *)a2, &v12);
          if ( v6 >= 0 )
          {
            sub_1802CC43C(v8, &v12, 1uLL);
            v6 = DirectUI::Element::SetAccItemStatus(v8, a2);
            VariantClear(&pvarg);
            VariantClear(&v14);
          }
          sub_18021A9A4(&v15);
        }
      }
    }
  }
  return (unsigned int)v6;
}
