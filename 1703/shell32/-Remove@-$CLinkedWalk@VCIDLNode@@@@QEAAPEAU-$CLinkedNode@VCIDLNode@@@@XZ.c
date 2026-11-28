/*
 * XREFs of ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800B57C4
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800607C0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800B5798 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18019AF6C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023C690 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CLinkedWalk<CIDLNode>::Remove(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r8
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  v1 = *(_QWORD **)a1;
  v2 = 0LL;
  v4 = **(_QWORD ***)a1;
  if ( v4 )
  {
    v5 = *(_QWORD **)(a1 + 8);
    while ( v4 != v5 )
    {
      v2 = v4;
      v4 = (_QWORD *)*v4;
      if ( !v4 )
        return v4;
    }
    if ( v2 )
      *v2 = *v5;
    else
      *v1 = *v5;
    *(_QWORD *)(a1 + 8) = v2;
  }
  return v4;
}
