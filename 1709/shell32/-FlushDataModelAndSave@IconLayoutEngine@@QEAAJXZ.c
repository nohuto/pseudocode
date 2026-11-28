/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18005F97C
 * Callers:
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18005D140 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005DFF0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _lambda_64d1d8f9044fb7190e8c8d53c895f324_::operator() @ 0x1803B0C3C (_lambda_64d1d8f9044fb7190e8c8d53c895f324_--operator().c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x180060364 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  int refreshed; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = IconLayoutEngine::RefreshDataModel(this, 0);
  if ( refreshed < 0 )
  {
    v4 = 73LL;
  }
  else
  {
    refreshed = IconLayoutEngine::SaveDataModelToPropertyBag(this);
    if ( refreshed >= 0 )
      return 0LL;
    v4 = 75LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed,
    v5);
  return (unsigned int)refreshed;
}
