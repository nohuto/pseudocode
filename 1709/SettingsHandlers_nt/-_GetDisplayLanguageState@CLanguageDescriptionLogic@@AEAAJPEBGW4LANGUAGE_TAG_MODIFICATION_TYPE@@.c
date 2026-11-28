/*
 * XREFs of ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EAF4
 * Callers:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E960 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EA28 (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013ED28 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013ED84 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EF70 (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x180201038 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802014B0 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_GetDisplayLanguageState(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        enum DISPLAY_LANGUAGE_STATE *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int IsCurrentUI; // edi
  char v9; // r12
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  CDisplayLanguageLocalData *v15; // rbx
  LANGID UserDefaultUILanguage; // di
  CLanguageDescriptionLogic *v17; // rcx
  CDisplayLanguageLocalData *v19; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v23[256]; // [rsp+40h] [rbp-C0h] BYREF
  size_t v24[64]; // [rsp+240h] [rbp+140h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v21 = a3;
  *(_DWORD *)a4 = 20;
  IsCurrentUI = 0;
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v10 = *(_QWORD *)(a1 + 24);
  v22 = v4;
  v11 = 0LL;
  if ( v10 )
  {
    while ( CompareStringOrdinal(**(LPCWCH **)(*(_QWORD *)(a1 + 16) + 8 * v11), -1, a2, -1, 1) != 2 )
    {
      if ( ++v11 >= v10 )
        goto LABEL_8;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v11) + 24LL);
    if ( v12 == 2 )
      v9 = 1;
    else
      *(_DWORD *)a4 = v12;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  if ( *(_DWORD *)a4 == 20 )
  {
    v14 = v21 == 1
        ? GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)v24)
        : CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(
            (const unsigned __int16 *)a2,
            v13,
            (unsigned __int16 *)v24);
    IsCurrentUI = v14;
    if ( v14 >= 0 )
    {
      IsCurrentUI = StringCchCopyW(v23, 0x100uLL, v24);
      if ( IsCurrentUI >= 0 )
      {
        v15 = *(CDisplayLanguageLocalData **)(a1 + 8);
        v21 = 0;
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(v15, v23, &v21) < 0
          || UserDefaultUILanguage != wcstol((const wchar_t *)(*(_QWORD *)v15 + 694LL * v21 + 684), 0LL, 16) )
        {
          if ( v9 )
            return (unsigned int)CLanguageDescriptionLogic::_LanguageIsInstalled(
                                   (CLanguageDescriptionLogic *)a1,
                                   v23,
                                   a4);
          v19 = *(CDisplayLanguageLocalData **)(a1 + 8);
          v21 = 0;
          if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(v19, v23, &v21) >= 0 )
            return (unsigned int)CLanguageDescriptionLogic::_LanguageIsInstalled(
                                   (CLanguageDescriptionLogic *)a1,
                                   v23,
                                   a4);
          else
            return (unsigned int)CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
                                   (CLanguageDescriptionLogic *)a1,
                                   v23,
                                   a4);
        }
        IsCurrentUI = CLanguageDescriptionLogic::_LanguageIsCurrentUI(v17, v23, a4);
        if ( IsCurrentUI >= 0 && !*(_DWORD *)a4 )
          return (unsigned int)CLanguageDescriptionLogic::_CheckForPendingLanguages((CLanguageDescriptionLogic *)a1, a4);
      }
    }
  }
  return (unsigned int)IsCurrentUI;
}
