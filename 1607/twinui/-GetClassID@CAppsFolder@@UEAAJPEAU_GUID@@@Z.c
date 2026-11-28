/*
 * XREFs of ?GetClassID@CAppsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801E40E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppsFolder::GetClassID(CAppsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_4234d49b_0245_4df3_b780_3893943456e1;
  return result;
}
