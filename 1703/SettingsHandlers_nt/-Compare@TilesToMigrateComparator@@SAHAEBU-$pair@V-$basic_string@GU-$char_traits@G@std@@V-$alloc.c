/*
 * XREFs of ?Compare@TilesToMigrateComparator@@SAHAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@0@Z @ 0x1802806FC
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAX@1@@Z @ 0x18027EAC4 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x180282C18 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall TilesToMigrateComparator::Compare(const wchar_t *a1, const wchar_t *a2)
{
  const wchar_t *v2; // rbx
  const wchar_t *v3; // rdi
  int result; // eax
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rcx

  v2 = a2;
  v3 = a1;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const wchar_t **)a2;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  result = _wcsicmp(a1, a2);
  if ( !result )
  {
    v5 = v2 + 16;
    if ( *((_QWORD *)v2 + 7) >= 8uLL )
      v5 = *(const wchar_t **)v5;
    v6 = v3 + 16;
    if ( *((_QWORD *)v3 + 7) >= 8uLL )
      v6 = *(const wchar_t **)v6;
    return _wcsicmp(v6, v5);
  }
  return result;
}
