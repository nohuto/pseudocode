/*
 * XREFs of ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x180152B98
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2FC (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?CreateInstance@?$ClassInfo@VCSplitButton@@VCElementWithSite@@V?$StandardCreator@VCSplitButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180228C10 (-CreateInstance@-$ClassInfo@VCSplitButton@@VCElementWithSite@@V-$StandardCreator@VCSplitButton@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x180140D3C (--0CSplitButton@@QEAA@XZ.c)
 */

__int64 __fastcall CSplitButton::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3,
        int a4)
{
  CSplitButton *v8; // rax
  DirectUI::Element *v9; // rsi
  int v10; // ebx

  *a3 = 0LL;
  v8 = (CSplitButton *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v9 = v8;
  if ( v8 )
  {
    CSplitButton::CSplitButton(v8);
    v10 = DirectUI::Element::Initialize(v9, 0, a1, a2);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    DirectUI::Element::SetActive(*a3, 0);
    *((_DWORD *)*a3 + 56) = a4;
    DirectUI::Element::SetLayoutPos(*a3, 0);
  }
  return (unsigned int)v10;
}
