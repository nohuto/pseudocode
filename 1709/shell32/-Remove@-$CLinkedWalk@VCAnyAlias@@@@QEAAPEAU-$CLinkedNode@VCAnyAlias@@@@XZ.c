/*
 * XREFs of ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800803D4
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800803A8 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023D9F0 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CLinkedWalk<CAnyAlias>::Remove(__int64 a1)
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
