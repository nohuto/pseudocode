/*
 * XREFs of ?GetID@ViewPinVerb@@UEAAJPEAU_GUID@@@Z @ 0x180186550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewPinVerb::GetID(ViewPinVerb *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)xmmword_18063FA50;
  return result;
}
