/*
 * XREFs of ?GetGroupByProperty@CDrivesViewCallback@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1800D3000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::GetGroupByProperty(
        CDrivesViewCallback *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  __int64 result; // rax

  *a2 = PKEY_ItemTypeText;
  result = 0LL;
  *a3 = 1;
  return result;
}
