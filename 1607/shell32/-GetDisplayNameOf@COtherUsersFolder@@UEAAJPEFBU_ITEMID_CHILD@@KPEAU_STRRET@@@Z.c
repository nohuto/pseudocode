/*
 * XREFs of ?GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18038D7C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038F8F8 (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall COtherUsersFolder::GetDisplayNameOf(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int16 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 result; // rax
  __int64 v10; // rax

  IsValid = CItemIDFactory<ITEM_ID,427229478>::_IsValid(a2, a2, a3, a2);
  if ( IsValid )
    IsValid += 14LL;
  if ( !IsValid )
    return 2147942487LL;
  v10 = (v6 & 1) != 0;
  if ( v6 < 0 )
    v10 = (unsigned int)v10 | 4;
  if ( (v6 & 0x4000) != 0 )
    v10 = (unsigned int)v10 | 2;
  if ( (v6 & 0x1000) != 0 )
    v10 = (unsigned int)v10 | 8;
  result = ((__int64 (__fastcall *)(__int64, __int64, LPWSTR *))off_1805C1068[byte_180647E50[v10]])(
             v8 - 24,
             v7,
             &a4->pOleStr);
  if ( (int)result >= 0 )
    a4->uType = 0;
  return result;
}
