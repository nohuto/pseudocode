/*
 * XREFs of ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800C7BC0
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C7B90 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800F8880 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1801025A4 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Delete@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ @ 0x180220314 (-Delete@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ.c)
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
