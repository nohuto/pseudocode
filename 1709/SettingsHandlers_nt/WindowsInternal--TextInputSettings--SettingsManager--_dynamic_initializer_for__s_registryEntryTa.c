/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180002FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z @ 0x180014218 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z.c)
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAK@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@5@@Z @ 0x1800142F8 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV-$function@$$A6A_N.c)
 *     ??$?0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@std@@QEAA@A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@Z @ 0x18001481C (--$-0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@-$function.c)
 *     ??$?0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAK@Z@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAK@Z@std@@QEAA@A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAK@Z@Z @ 0x180014854 (--$-0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAK@Z@-$func.c)
 */

// Hidden C++ exception states: #wind=153
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__()
{
  __int64 v0; // r9
  __int64 v1; // r8
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // rax
  _BYTE v49[24]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v50[24]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v51[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v52[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h]
  _BYTE v54[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v55[32]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v56[32]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v57[32]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v58[32]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v59[32]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v60[32]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v61[88]; // [rsp+190h] [rbp+88h] BYREF

  v53 = -2LL;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C13D0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v0 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
         v51,
         SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v2 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
         v52,
         WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction,
         v1,
         v0);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C1418,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\keyboardLayout",
    v2);
  v3 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
         v49,
         WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction);
  v5 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
         v50,
         WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction,
         v4,
         v3);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C1460,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\suggestBarHeight",
    v5);
  v6 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
         v52,
         WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction);
  v8 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
         v51,
         WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction,
         v7,
         v6);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C14A8,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\twelveKeyInputMode",
    v8);
  v9 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
         v50,
         SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v11 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v49,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction,
          v10,
          v9);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C14F0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\wordSuggestionLevel",
    v11);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1538,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v12 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v50,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v14 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v49,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction,
          v13,
          v12);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C1580,
    L"inputSettings\\ja-t-k0-windows-japanese\\keyboardLayout",
    v14);
  v15 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v52,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction);
  v17 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v51,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction,
          v16,
          v15);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C15C8,
    L"inputSettings\\ja-t-k0-windows-japanese\\suggestBarHeight",
    v17);
  v18 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v50,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction);
  v20 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v49,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction,
          v19,
          v18);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C1610,
    L"inputSettings\\ja-t-k0-windows-japanese\\twelveKeyInputMode",
    v20);
  v21 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v52,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v23 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v51,
          WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction,
          v22,
          v21);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C1658,
    L"inputSettings\\ja-t-k0-windows-japanese\\wordSuggestionLevel",
    v23);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C16A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C16E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1730,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1778,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C17C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1808,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1850,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1898,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C18E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1928,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1970,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C19B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1A00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1A48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1A90,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1AD8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1B20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1B68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1BB0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1BF8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1C40,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1C88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1CD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1D18,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1D60,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1DA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1DF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1E38,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1E80,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1EC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1F10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1F58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1FA0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C1FE8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2030,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2078,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C20C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2108,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2150,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2198,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C21E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2228,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2270,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C22B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2300,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2348,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2390,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C23D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2420,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2468,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C24B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C24F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2540,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2588,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C25D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2618,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2660,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C26A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C26F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2738,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2780,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C27C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2810,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2858,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C28A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C28E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2930,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2978,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C29C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2A08,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2A50,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2A98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2AE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2B28,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2B70,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2BB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2C00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2C48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2C90,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2CD8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2D20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2D68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2DB0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2DF8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2E40,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2E88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2ED0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2F18,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2F60,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2FA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C2FF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3038,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3080,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C30C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3110,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3158,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C31A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C31E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3230,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3278,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C32C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3308,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3350,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3398,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C33E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3428,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3470,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C34B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3500,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3548,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3590,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C35D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3620,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3668,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C36B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C36F8,
    L"touchkeyboard\\autoswitchAfterEmoji",
    L"Input\\Settings",
    L"AutoswitchAfterEmoji");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3740,
    L"touchkeyboard\\desktopNearCaretKeyboardEnabled",
    L"StigRegKey\\Typing\\DesktopNearCaretKeyboardEnabled",
    L"Enable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3788,
    L"touchkeyboard\\dictationEnabled",
    L"Input\\Settings",
    L"DictationEnabled");
  v24 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v54,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v26 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v50,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader,
          v25,
          v24);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C37D0,
    L"touchkeyboard\\enableAutoCap",
    v26);
  v27 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v55,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v29 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v49,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader,
          v28,
          v27);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C3818,
    L"touchkeyboard\\enableAutoCorrection",
    v29);
  v30 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v56,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v32 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v54,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader,
          v31,
          v30);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C3860,
    L"touchkeyboard\\enableDoubleTabSpace",
    v32);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C38A8,
    L"touchkeyboard\\enableInkingWithTouch",
    L"TabletTip\\1.7",
    L"EnableInkingWithTouch");
  v33 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v57,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v35 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v56,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader,
          v34,
          v33);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C38F0,
    L"touchkeyboard\\enableKeyAudioFeedback",
    v35);
  v36 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v58,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v38 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v55,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader,
          v37,
          v36);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C3938,
    L"touchkeyboard\\enablePrediction",
    v38);
  v39 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v60,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v41 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v57,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader,
          v40,
          v39);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C3980,
    L"touchkeyboard\\enableShiftLock",
    v41);
  v42 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v59,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v44 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v58,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader,
          v43,
          v42);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C39C8,
    L"touchkeyboard\\enableSpaceAfterCandidate",
    v44);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803C3A10,
    L"touchkeyboard\\fingerKBSize",
    L"Input\\Settings",
    L"FingerKBSize");
  v45 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(
          v61,
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v47 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long &)>(
          v59,
          WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader,
          v46,
          v45);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803C3A58,
    L"touchkeyboard\\passwordVisualFeedbackDisabledByGroupPolicy",
    v47);
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_registryEntryTable__);
}
