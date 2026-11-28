/*
 * XREFs of ?GetGroupByProperty@CPublishedItemsFolderViewCB@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801B79E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolderViewCB::GetGroupByProperty(
        CPublishedItemsFolderViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  __int64 result; // rax

  *a2 = PKEY_Null;
  result = 0LL;
  *a3 = 1;
  return result;
}
