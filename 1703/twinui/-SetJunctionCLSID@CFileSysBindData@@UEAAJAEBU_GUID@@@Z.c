/*
 * XREFs of ?SetJunctionCLSID@CFileSysBindData@@UEAAJAEBU_GUID@@@Z @ 0x1800CE990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::SetJunctionCLSID(CFileSysBindData *this, const _GUID *clsid)
{
  __int64 result; // rax

  result = 0LL;
  this->_clsidJunction = *clsid;
  return result;
}
