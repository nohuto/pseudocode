/*
 * XREFs of ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013ED84
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EAF4 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x18013ED04 (-_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18013F05C (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180200C58 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsInstalled(
        CDisplayLanguageLocalData **this,
        const WCHAR *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  CLanguageDescriptionLogic *v5; // rcx
  int PendingKey; // ebx
  __int64 v7; // r8
  bool v9; // [rsp+40h] [rbp-2F8h] BYREF
  _BYTE v10[512]; // [rsp+50h] [rbp-2E8h] BYREF
  WCHAR String1[96]; // [rsp+250h] [rbp-E8h] BYREF

  PendingKey = CDisplayLanguageLocalData::GetPendingKey(this[1], (struct DISPLAYRESOURCEDATATYPE *)v10, &v9);
  if ( PendingKey >= 0 )
  {
    if ( v9 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v7 = 8LL;
      return (unsigned int)CLanguageDescriptionLogic::_ProcessOverrideConditions(v5, 1LL, v7);
    }
    if ( !CLanguageDescriptionLogic::_IsGroupPolicyEnabled(v5) )
    {
      v7 = 4LL;
      return (unsigned int)CLanguageDescriptionLogic::_ProcessOverrideConditions(v5, 1LL, v7);
    }
    *(_DWORD *)a3 = 14;
  }
  return (unsigned int)PendingKey;
}
