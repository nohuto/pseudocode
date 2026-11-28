/*
 * XREFs of ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180297984
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18029B100 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_AllowMakeDefault(
        CImmersiveOpenWithUI *this,
        CImmersiveOpenWithUI::OPENWITH_STORETILE storetileIsClicked)
{
  char v2; // bl
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // edx

  if ( this->_fEmptyExt )
    return 0;
  v2 = 1;
  if ( storetileIsClicked == OW_STORETILE_SELECTED )
    return 0;
  openwithflags = this->_openwithflags;
  if ( (openwithflags & 0x40) != 0 && (openwithflags & 1) == 0 && (this->_openwithlayout & 2) == 0 )
    return 0;
  if ( ((openwithflags & 1) != 0 || (this->_openwithlayout & 2) != 0)
    && DirectUI::TouchCheckBox::GetCheckedState(this->_peCheckBox) == CSF_Unchecked )
  {
    return 0;
  }
  return v2;
}
