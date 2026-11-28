/*
 * XREFs of ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ImeId@@@Z @ 0x18015CE7C
 * Callers:
 *     ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015CAFC (-SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4Set.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void **__fastcall ChsImeSettingsTraceLoggingTelemetry::ToString(__int64 a1, void **a2, int a3)
{
  int v4; // r8d
  void **v5; // rcx
  wchar_t *v6; // rdx

  if ( !a3 )
  {
    v6 = L"ChsPinyinD";
    goto LABEL_8;
  }
  v4 = a3 - 1;
  if ( !v4 )
  {
    v6 = L"ChsWubiD";
LABEL_8:
    v5 = a2;
    goto LABEL_9;
  }
  v5 = a2;
  if ( v4 == 1 )
    v6 = L"InvalidD";
  else
    v6 = L"ErrorD";
LABEL_9:
  std::wstring::wstring(v5, (void **)v6);
  return a2;
}
