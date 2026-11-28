/*
 * XREFs of ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x180495780
 * Callers:
 *     <none>
 * Callees:
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x180495A70 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::ShowDW(CQuickLinks *this, int a2)
{
  if ( a2 )
    CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 16));
  return CISFBand::ShowDW(this, a2);
}
