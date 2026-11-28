/*
 * XREFs of ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3580
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D34C0 (-SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SwitchItemFactory::CreateSwitchItem(
        SwitchItemFactory *this,
        IApplicationView *pView,
        const _GUID *riid,
        void **ppv)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SwitchItem_CreateInstance(pView, riid, ppv);
  v5 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
      Instance);
  return v5;
}
