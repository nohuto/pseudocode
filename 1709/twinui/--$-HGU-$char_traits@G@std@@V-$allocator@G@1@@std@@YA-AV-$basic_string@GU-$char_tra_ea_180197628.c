/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180197628
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198090 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18019AB60 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

std::wstring *__fastcall std::operator+<unsigned short>(
        std::wstring *result,
        std::wstring *_Left,
        const wchar_t *_Right)
{
  std::wstring *v4; // rax

  v4 = std::wstring::append(_Left, _Right);
  std::wstring::wstring(result, v4);
  return result;
}
