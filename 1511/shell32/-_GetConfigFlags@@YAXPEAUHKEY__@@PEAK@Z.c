/*
 * XREFs of ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x1804B32D4
 * Callers:
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3AC8 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHRegValueExistsW @ 0x180562778 (SHRegValueExistsW.c)
 */

void __fastcall _GetConfigFlags(HKEY a1, unsigned int *a2)
{
  *a2 = 0;
  if ( (unsigned int)SHRegValueExistsW(a1, L"NoExtension", 0LL) )
    *a2 |= 1u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"AllDrives", 0LL) )
    *a2 |= 4u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"DontRename", 0LL) )
    *a2 |= 8u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"BeforeSeparator", 0LL) )
    *a2 |= 0x10u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"IsFolder", 0LL) )
    *a2 |= 0x20u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"IsOptIn", 0LL) )
    *a2 |= 0x80u;
  if ( (unsigned int)SHRegValueExistsW(a1, L"NoEmptyFile", 0LL) )
    *a2 |= 0x100u;
}
