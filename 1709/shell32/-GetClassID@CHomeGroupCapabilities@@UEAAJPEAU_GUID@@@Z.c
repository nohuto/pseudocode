/*
 * XREFs of ?GetClassID@CHomeGroupCapabilities@@UEAAJPEAU_GUID@@@Z @ 0x1800D3C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupCapabilities::GetClassID(CHomeGroupCapabilities *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_HomeGroupCapabilities;
  return result;
}
