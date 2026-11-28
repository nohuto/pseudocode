/*
 * XREFs of ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18044A674
 * Callers:
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18044AC3C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18044AD50 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x18044A6D0 (-LaunchStore@StorePopup@@YAJPEBG@Z.c)
 */

__int64 __fastcall StorePopup::HandleDialogInput(const unsigned int clickedButton, const wchar_t *packageFamilyName)
{
  int v2; // ecx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = clickedButton - 13426;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      v3 = StorePopup::LaunchStore(0LL);
      if ( v3 < 0 )
      {
        v4 = 127;
LABEL_5:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v4,
          "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          v3);
        return (unsigned int)v3;
      }
    }
  }
  else
  {
    v3 = StorePopup::LaunchStore(packageFamilyName);
    if ( v3 < 0 )
    {
      v4 = 130;
      goto LABEL_5;
    }
  }
  return 0LL;
}
