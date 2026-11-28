/*
 * XREFs of ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x18022C140
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1802304F8 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180237C28 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

__int64 __fastcall CCDBurn::GetContentState(CCDBurn *this, int *a2, int *a3)
{
  if ( a2 )
    *a2 = CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 34);
  if ( a3 )
    *a3 = CCDBurn::_DiscHasFiles((CCDBurn *)((char *)this - 64));
  return 0LL;
}
