/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3808
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3780 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1803A9090 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272FD0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_DWORD *__fastcall InputDialToolInfo::operator=(_DWORD *a1, __int64 a2)
{
  *a1 = *(_DWORD *)a2;
  std::wstring::operator=((__int64)(a1 + 2), (_QWORD *)(a2 + 8));
  std::wstring::operator=((__int64)(a1 + 10), (_QWORD *)(a2 + 40));
  return a1;
}
