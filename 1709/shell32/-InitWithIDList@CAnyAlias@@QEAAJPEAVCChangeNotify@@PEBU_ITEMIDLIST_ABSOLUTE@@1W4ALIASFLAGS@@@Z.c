/*
 * XREFs of ?InitWithIDList@CAnyAlias@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4ALIASFLAGS@@@Z @ 0x180043C28
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18003C4AC (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 */

__int64 __fastcall CAnyAlias::InitWithIDList(
        __int64 a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int a5)
{
  HDPA v8; // rax
  __int64 result; // rax

  *(_DWORD *)(a1 + 104) = a5;
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 72) = 20;
  v8 = g_pfn_DPA_Create(21);
  *(_QWORD *)(a1 + 56) = v8;
  if ( !v8 )
    return 2147942414LL;
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)(a1 + 8));
  if ( (int)result >= 0 )
    return SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)(a1 + 88));
  return result;
}
