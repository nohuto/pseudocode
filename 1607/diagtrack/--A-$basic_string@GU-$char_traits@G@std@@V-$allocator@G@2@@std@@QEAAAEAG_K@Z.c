/*
 * XREFs of ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x180050528
 * Callers:
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180046B0C (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::wstring::operator[](_QWORD *a1, __int64 a2)
{
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + 2 * a2;
}
