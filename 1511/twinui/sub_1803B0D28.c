/*
 * XREFs of sub_1803B0D28 @ 0x1803B0D28
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803AEE68 @ 0x1803AEE68 (sub_1803AEE68.c)
 *     sub_1803C1A34 @ 0x1803C1A34 (sub_1803C1A34.c)
 *     sub_1803C1C24 @ 0x1803C1C24 (sub_1803C1C24.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_1803B0D28(DirectUI::Element **a1, __int64 a2, unsigned int *a3, __int64 a4, _BYTE *a5)
{
  DirectUI::Element **v5; // r14
  bool v10; // r12
  __int64 v11; // rcx
  struct DirectUI::Element *v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // edi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v18; // rbp
  struct DirectUI::Element *v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-38h]
  struct DirectUI::Element *v22; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1 + 98;
  v10 = sub_1803AEE68(a1 + 98);
  if ( (unsigned int)sub_1803C1C24(*(unsigned int *)(a2 + 44), *a3) )
  {
    if ( !a1[71] )
    {
      v22 = 0LL;
      v12 = a1[69];
      v13 = sub_18004C034(v11, 0);
      v15 = sub_18039F7F4(v13, L"GridTileNameAndStatusContainer", v14, v12, 0LL, &v22);
      if ( v15 < 0 )
        goto LABEL_16;
      v15 = DirectUI::Element::Add(a1[69], v22);
      if ( v15 < 0 )
        goto LABEL_16;
      v15 = GsDriverEntry_0(a1 + 70, v22);
      if ( v15 < 0 )
        goto LABEL_16;
    }
  }
  v15 = sub_1803C1A34((_DWORD)v5, (unsigned int)a1[71], *(_DWORD *)(a2 + 44), *a3, v21);
  if ( v15 < 0 || !a1[71] )
    goto LABEL_16;
  v16 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
  v18 = Descendent;
  if ( Descendent )
  {
    v19 = a1[71];
    if ( DirectUI::Element::GetParent(Descendent) != v19 )
    {
      v15 = DirectUI::Element::Remove(a1[69], v18);
      if ( v15 < 0 )
        goto LABEL_16;
      v15 = DirectUI::Element::Add(a1[71], v18);
      if ( v15 < 0 )
      {
        DirectUI::Element::Destroy(v18, 1);
        goto LABEL_16;
      }
      v15 = DirectUI::Element::SetClass(v18, L"DisplayNameWithinContainerStyle");
    }
  }
  if ( v15 >= 0 )
    v15 = DirectUI::Element::SetPadding(a1[71], *(_DWORD *)(a4 + 40), *(_DWORD *)(a4 + 44), 0, 0);
LABEL_16:
  if ( sub_1803AEE68(v5) || v10 )
    *a5 = 1;
  return (unsigned int)v15;
}
