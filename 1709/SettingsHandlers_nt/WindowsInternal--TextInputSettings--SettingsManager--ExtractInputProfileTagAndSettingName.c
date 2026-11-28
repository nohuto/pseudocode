/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x1800399AC
 * Callers:
 *     ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAK@Z @ 0x18003A490 (-SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEA.c)
 *     ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGK@Z @ 0x18003A8E0 (-SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXP.c)
 * Callees:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0PEBG1@Z @ 0x18003B40C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_cons.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006828C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180068CC0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801968DC (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
        LPCWCH lpString2,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 *LastPathSegment; // rbp
  _QWORD *v9; // rax
  __int64 v10; // rdx
  char v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  if ( v3 <= 0xE )
    return 0;
  if ( CompareStringOrdinal(L"inputSettings\\", 14, lpString2, 14, 1) != 2 )
    return 0;
  LastPathSegment = (unsigned __int16 *)wil::FindLastPathSegment(lpString2 + 14, v7);
  std::wstring::assign(a3, LastPathSegment);
  if ( !a3[2] || *(_WORD *)(*(_QWORD *)std::wstring::end(a3, &v12) - 2LL) == 92 )
    return 0;
  v9 = (_QWORD *)std::wstring::end(a2, &v12);
  if ( (unsigned __int64)a2[3] < 8 )
    LODWORD(v10) = (_DWORD)a2;
  else
    v10 = *a2;
  std::wstring::replace((_DWORD)a2, v10, *v9, (_DWORD)lpString2 + 28, (__int64)LastPathSegment);
  if ( *(_WORD *)(*(_QWORD *)std::wstring::end(a2, &v12) - 2LL) == 92 )
    std::wstring::erase(a2, a2[2] - 1);
  return 1;
}
