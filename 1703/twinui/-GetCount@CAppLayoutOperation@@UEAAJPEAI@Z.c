/*
 * XREFs of ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z @ 0x1804E1610
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@W7EAAJPEAI@Z @ 0x180137750 (-GetCount@CAppLayoutOperation@@W7EAAJPEAI@Z.c)
 * Callees:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804E2B50 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 */

HRESULT __fastcall CAppLayoutOperation::GetCount(CAppLayoutOperation *this, unsigned int *pcObjects)
{
  HRESULT result; // eax

  *pcObjects = 0;
  result = CAppLayoutOperation::_GenerateOperationItemList(this);
  if ( result >= 0 )
    *pcObjects = this->_rgOpItems._celem;
  return result;
}
