/*
 * XREFs of ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x180597F6C
 * Callers:
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18059690C (--$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x1805969C4 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@@@Z @ 0x180596878 (--$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::RuntimeClassInitialize(StartPinUnpinContextMenu *this)
{
  int started; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 80) = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 6);
  started = Microsoft::WRL::Details::MakeAndInitialize<CPinToStartScreen,CPinToStartScreen>((CPinToStartScreen **)this + 6);
  v3 = started;
  if ( started < 0 )
  {
    v4 = 695LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)started);
    return v3;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  started = CreateViewPinUnpinControllerWithStockFactory(v6, (char *)this + 64);
  v3 = started;
  if ( started < 0 )
  {
    v4 = 696LL;
    goto LABEL_3;
  }
  return 0LL;
}
