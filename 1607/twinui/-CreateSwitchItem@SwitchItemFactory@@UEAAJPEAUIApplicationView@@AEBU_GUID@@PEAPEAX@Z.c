/*
 * XREFs of ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180149630
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180141CB4 (-SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SwitchItemFactory::CreateSwitchItem(
        SwitchItemFactory *this,
        struct IApplicationView *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SwitchItem_CreateInstance(a2, a3, a4);
  v5 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
      (const char *)(unsigned int)Instance);
  return v5;
}
