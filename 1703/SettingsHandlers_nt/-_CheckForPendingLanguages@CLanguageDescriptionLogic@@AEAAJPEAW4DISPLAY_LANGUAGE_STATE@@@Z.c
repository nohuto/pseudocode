/*
 * XREFs of ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801676C0
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016778C (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x1802428D0 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180242980 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_CheckForPendingLanguages(
        CLanguageDescriptionLogic *this,
        enum DISPLAY_LANGUAGE_STATE *a2)
{
  CDisplayLanguageLocalData *v4; // rcx
  int PendingKey; // ecx
  CDisplayLanguageLocalData *v6; // rcx
  bool v8[4]; // [rsp+20h] [rbp-2E8h] BYREF
  int v9[3]; // [rsp+24h] [rbp-2E4h] BYREF
  _BYTE v10[704]; // [rsp+30h] [rbp-2D8h] BYREF

  memset_0(v10, 0, 0x2B6uLL);
  *(_DWORD *)a2 = 0;
  v4 = (CDisplayLanguageLocalData *)*((_QWORD *)this + 1);
  v8[0] = 0;
  PendingKey = CDisplayLanguageLocalData::GetPendingKey(v4, (struct DISPLAYRESOURCEDATATYPE *)v10, v8);
  if ( PendingKey >= 0 && v8[0] )
  {
    v9[0] = 0;
    *(_DWORD *)a2 = 9;
    v6 = (CDisplayLanguageLocalData *)*((_QWORD *)this + 1);
    v8[0] = 0;
    PendingKey = CDisplayLanguageLocalData::GetDisplayLanguageOverride(v6, v9, v8);
    if ( ((int)(PendingKey + 0x80000000) < 0 || PendingKey == -2147023728) && v8[0] )
    {
      PendingKey = 0;
      *(_DWORD *)a2 = 10;
    }
  }
  return (unsigned int)PendingKey;
}
