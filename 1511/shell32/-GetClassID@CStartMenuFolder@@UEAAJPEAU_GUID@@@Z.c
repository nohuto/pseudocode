/*
 * XREFs of ?GetClassID@CStartMenuFolder@@UEAAJPEAU_GUID@@@Z @ 0x180185FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetClassID(CStartMenuFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_adfa80e7_9769_4ad9_992c_55dc57e1008c;
  return result;
}
