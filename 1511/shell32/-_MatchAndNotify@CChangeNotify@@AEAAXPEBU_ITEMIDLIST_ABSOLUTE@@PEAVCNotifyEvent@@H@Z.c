/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180101524
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FCA20 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18010504C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  struct CIDLNode *v3; // rcx
  int v6; // edx
  struct _ITEMIDLIST_ABSOLUTE **v7; // r8
  unsigned int v8; // edx
  CCollapsingClient *v9; // [rsp+20h] [rbp-18h] BYREF
  CIDLMatchMany *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v6 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v6 = 15;
    if ( (int)CIDLTree::MatchMany(v3, v6, a2, &v10) >= 0 )
    {
      while ( !(unsigned int)CIDLMatchMany::Next(v10, (__int64 *)&v9, v7) )
        CCollapsingClient::Notify(v9, a3);
      if ( v10 )
        CIDLMatchMany::`scalar deleting destructor'(v10, v8);
    }
  }
}
