/*
 * XREFs of ?Release@CISFMenuCallback@@UEAAKXZ @ 0x18051B650
 * Callers:
 *     ?Release@CISFMenuCallback@@W7EAAKXZ @ 0x1801C1D40 (-Release@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18050D8A4 (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x18051B4C0 (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CISFMenuCallback::Release(CISFMenuCallback *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CISFMenuCallback::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
