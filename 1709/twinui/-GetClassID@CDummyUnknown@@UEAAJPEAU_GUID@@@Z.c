/*
 * XREFs of ?GetClassID@CDummyUnknown@@UEAAJPEAU_GUID@@@Z @ 0x1800B9380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::GetClassID(CDummyUnknown *this, _GUID *pclsid)
{
  __int64 result; // rax

  result = 0LL;
  *pclsid = *(_GUID *)&this->_hwnd;
  return result;
}
