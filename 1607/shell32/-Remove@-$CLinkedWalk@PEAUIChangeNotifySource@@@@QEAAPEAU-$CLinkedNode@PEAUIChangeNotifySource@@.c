/*
 * XREFs of ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E8234 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ @ 0x18025C7B0 (-Delete@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CLinkedWalk<IChangeNotifySource *>::Remove(__int64 a1)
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
