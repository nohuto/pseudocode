/*
 * XREFs of sub_1802B3890 @ 0x1802B3890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1802B27F8 @ 0x1802B27F8 (sub_1802B27F8.c)
 */

int __fastcall sub_1802B3890(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rax
  int v8; // edi

  LODWORD(Size) = a3;
  if ( *(_QWORD *)(a1 + 40) == a2 )
  {
    LODWORD(Size) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( (_BYTE)Size )
    {
      v8 = (int)(520 * sub_1802B27F8(a1 - 40)) / 100;
      Size = DirectUI::Value::GetSize(a6);
      if ( Size->cy > v8 )
      {
        DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 40), v8);
        LODWORD(Size) = DirectUI::BaseScrollViewer::SetYScrollable(*(DirectUI::BaseScrollViewer **)(a1 + 336), 1);
      }
    }
  }
  return (int)Size;
}
