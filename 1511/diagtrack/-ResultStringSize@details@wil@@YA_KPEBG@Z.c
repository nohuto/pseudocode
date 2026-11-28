/*
 * XREFs of ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x180005B54
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800057E0 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180005AB4 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const unsigned __int16 *a2)
{
  __int64 v2; // rax

  if ( !this )
    return 2LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *((_WORD *)this + v2) );
  return 2 * v2 + 2;
}
