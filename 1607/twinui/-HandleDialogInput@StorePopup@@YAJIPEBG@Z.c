/*
 * XREFs of ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18051E138
 * Callers:
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18051E70C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18051E810 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x18051E198 (-LaunchStore@StorePopup@@YAJPEBG@Z.c)
 */

__int64 __fastcall StorePopup::HandleDialogInput(StorePopup *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_DWORD)this - 13426;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v4 = StorePopup::LaunchStore(0LL, a2);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 127LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
    }
  }
  else
  {
    v4 = StorePopup::LaunchStore((StorePopup *)a2, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 130LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
