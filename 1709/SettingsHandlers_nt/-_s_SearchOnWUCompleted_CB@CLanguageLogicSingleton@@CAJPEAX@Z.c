/*
 * XREFs of ?_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z @ 0x1801294C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 */

__int64 __fastcall CLanguageLogicSingleton::_s_SearchOnWUCompleted_CB(void *a1)
{
  _QWORD v2[2]; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v3[22]; // [rsp+50h] [rbp-58h] BYREF

  memset_0(v3, 0, 0x50uLL);
  v3[0] = 10;
  v2[0] = L"LanguageInstalledProfile";
  v2[1] = v3;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)v2);
  SHQueueUserWorkItem(
    lambda_0db078aad716e7959a0f3666e30c4a15_::_lambda_invoker_cdecl_,
    *((_QWORD *)qword_1803B9590 + 8),
    0LL,
    0LL,
    0LL,
    0LL,
    16);
  return 0LL;
}
