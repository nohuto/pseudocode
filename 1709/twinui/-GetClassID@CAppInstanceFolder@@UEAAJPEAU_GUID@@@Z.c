/*
 * XREFs of ?GetClassID@CAppInstanceFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800B9360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::GetClassID(CAppInstanceFolder *this, _GUID *pclsid)
{
  __int64 result; // rax

  result = 0LL;
  *pclsid = CLSID_AppInstanceFolder;
  return result;
}
