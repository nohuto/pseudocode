/*
 * XREFs of ?StringCbLengthA@@YAJPEBD_KPEA_K@Z @ 0x18007FFBC
 * Callers:
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x1801754A4 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthA(const char *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a2 > 0x7FFFFFFF || !a2 )
    return 2147942487LL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
    return 2147942487LL;
  return result;
}
