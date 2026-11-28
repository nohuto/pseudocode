/*
 * XREFs of ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016778C
 * Callers:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801675F8 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801676C0 (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801679D4 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167A30 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167C1C (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180240948 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x180242D68 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x180243200 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageDescriptionLogic::_GetDisplayLanguageState(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        enum DISPLAY_LANGUAGE_STATE *a4)
{
  int IsCurrentUI; // ebx
  char v8; // r12
  unsigned __int64 v9; // r13
  __int64 v10; // r14
  int v11; // eax
  int v12; // edx
  int v13; // eax
  CDisplayLanguageLocalData *v14; // rbx
  LANGID UserDefaultUILanguage; // r14
  CLanguageDescriptionLogic *v16; // rcx
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v21[256]; // [rsp+58h] [rbp-B0h] BYREF
  size_t v22[64]; // [rsp+258h] [rbp+150h] BYREF

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v19 = a3;
  IsCurrentUI = 0;
  v8 = 0;
  *(_DWORD *)a4 = 20;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 48, (__int64)v20);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = 0LL;
  if ( v9 )
  {
    while ( CompareStringOrdinal(**(LPCWCH **)(*(_QWORD *)(a1 + 16) + 8 * v10), -1, a2, -1, 1) != 2 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_8;
    }
    v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10) + 24LL);
    if ( v11 == 2 )
      v8 = 1;
    else
      *(_DWORD *)a4 = v11;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
  if ( *(_DWORD *)a4 == 20 )
  {
    v13 = v19 == 1
        ? GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)v22)
        : CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(
            (const unsigned __int16 *)a2,
            v12,
            (unsigned __int16 *)v22);
    IsCurrentUI = v13;
    if ( v13 >= 0 )
    {
      IsCurrentUI = StringCchCopyW(v21, 0x100uLL, v22);
      if ( IsCurrentUI >= 0 )
      {
        v14 = *(CDisplayLanguageLocalData **)(a1 + 8);
        v19 = 0;
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(v14, v21, &v19) < 0
          || UserDefaultUILanguage != wcstol((const wchar_t *)(*(_QWORD *)v14 + 694LL * v19 + 684), 0LL, 16) )
        {
          if ( v8 )
            return (unsigned int)CLanguageDescriptionLogic::_LanguageIsInstalled(
                                   (CLanguageDescriptionLogic *)a1,
                                   v21,
                                   a4);
          v19 = 0;
          if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(
                 *(CDisplayLanguageLocalData **)(a1 + 8),
                 v21,
                 &v19) >= 0 )
            return (unsigned int)CLanguageDescriptionLogic::_LanguageIsInstalled(
                                   (CLanguageDescriptionLogic *)a1,
                                   v21,
                                   a4);
          else
            return (unsigned int)CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
                                   (CLanguageDescriptionLogic *)a1,
                                   v21,
                                   a4);
        }
        IsCurrentUI = CLanguageDescriptionLogic::_LanguageIsCurrentUI(v16, v21, a4);
        if ( IsCurrentUI >= 0 && !*(_DWORD *)a4 )
          return (unsigned int)CLanguageDescriptionLogic::_CheckForPendingLanguages((CLanguageDescriptionLogic *)a1, a4);
      }
    }
  }
  return (unsigned int)IsCurrentUI;
}
