/*
 * XREFs of sub_1803B6990 @ 0x1803B6990
 * Callers:
 *     sub_1803C1130 @ 0x1803C1130 (sub_1803C1130.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803A43AC @ 0x1803A43AC (sub_1803A43AC.c)
 *     sub_1803B6818 @ 0x1803B6818 (sub_1803B6818.c)
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 *     sub_1803B7170 @ 0x1803B7170 (sub_1803B7170.c)
 */

__int64 __fastcall sub_1803B6990(__int64 a1, __int64 *a2, __int64 a3)
{
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v7; // eax
  int v8; // esi
  const WCHAR *Class; // rax
  struct DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 204) = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  if ( (unsigned int)sub_1803A43AC((DirectUI::Element *)a1) == 2 && (unsigned int)sub_1803B7170(a1) )
  {
    *(_BYTE *)(a1 + 200) = 1;
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  else
  {
    *(_BYTE *)(a1 + 200) = 0;
  }
  v7 = sub_1803B7170(a1);
  v8 = sub_1803B6AA0(a2, a1, a3, v7);
  if ( v8 >= 0 && (*(_BYTE *)(a3 + 8) & 2) == 0 )
    v8 = sub_1803B6818(a2, (DirectUI::Element *)a1, a3);
  v11 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass((DirectUI::Element *)a1, &v11);
  if ( Class && CompareStringOrdinal(Class, -1, L"OpaqueBackground", -1, 0) == 2 )
    DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, *(_DWORD *)(a3 + 32));
  sub_18021A9A4(&v11);
  return (unsigned int)v8;
}
