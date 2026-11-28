/*
 * XREFs of ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800E1BEC
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800E763C (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTree::MatchMany(CIDLNode *a1, int a2, const struct _ITEMIDLIST_RELATIVE *a3, CIDLMatchMany **a4)
{
  struct CIDLNode *v6; // rbx
  unsigned int v7; // ebp
  struct CIDLNode **v8; // rax
  struct CIDLNode **v9; // rdx
  unsigned int v11; // edx
  struct CIDLNode *v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF

  if ( (int)CIDLNode::GetNode(a1, 0, a3, &v12, (enum IDLDATAF *)&v13) >= 0 && (v13 & a2) != 0 )
  {
    v6 = v12;
    a2 &= v13 | 0x10000008;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = -2147024882;
    v8 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_DWORD *)v8 = a2;
      v8[1] = v6;
      v8[2] = 0LL;
      v8[3] = 0LL;
      v8[4] = 0LL;
      v8[3] = 0LL;
      v8[2] = (struct CIDLNode *)((char *)v6 + 40);
    }
    else
    {
      v9 = 0LL;
    }
    *a4 = (CIDLMatchMany *)v9;
    if ( v9 )
    {
      if ( (*(_BYTE *)v9 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v9 + 4, v9[1]) < 0 )
      {
        if ( *a4 )
          CIDLMatchMany::`scalar deleting destructor'(*a4, v11);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v7;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
