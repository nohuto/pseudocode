/*
 * XREFs of ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18015D248
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800596C0 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18015D280 (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::_CanDelete(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h]

  v3 = (int)this;
  result = _CheckAttribs(0LL, a2);
  if ( (int)result >= 0 && v3 == 1 )
    return 1LL;
  return result;
}
