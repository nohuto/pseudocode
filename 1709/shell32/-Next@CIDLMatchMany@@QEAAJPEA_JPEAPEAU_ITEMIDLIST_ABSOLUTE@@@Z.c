/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180034010
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003BF78 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x180196710 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // r8d
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rax

  if ( *((_QWORD *)this + 1) )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 0xF) == 0 && (v5 & 0x10000001) != 0x10000001 )
        return 2147500037LL;
      if ( (v5 & 0x10000001) == 0x10000001 )
        break;
      v6 = (_QWORD *)*((_QWORD *)this + 3);
      if ( v6 || (v6 = (_QWORD *)*((_QWORD *)this + 2)) != 0LL )
        *((_QWORD *)this + 3) = *v6;
      if ( *((_QWORD *)this + 3) )
      {
        v9 = *((_QWORD *)this + 3);
        if ( (v5 & *(_DWORD *)(v9 + 8)) != 0 )
        {
          v10 = *(_QWORD *)(v9 + 16);
LABEL_17:
          result = 0LL;
          *a2 = v10;
          return result;
        }
      }
      else if ( (v5 & 7) != 0 )
      {
        v7 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
        *((_QWORD *)this + 1) = v7;
        if ( v7 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v7 + 40;
          if ( (v5 & 1) != 0 )
          {
            *(_DWORD *)this = v5 & 0xFFFFFFFE;
          }
          else if ( (v5 & 3) != 0 )
          {
            *(_DWORD *)this = v5 & 0xFFFFFFFC;
          }
        }
        else
        {
          *(_DWORD *)this = v5 & 0xFFFFFFF8;
          if ( (v5 & 8) != 0
            && !(unsigned int)CIDLTreeTraversor::Next(
                                (CIDLMatchMany *)((char *)this + 32),
                                (struct CIDLNode **)this + 1) )
          {
            v12 = *((_QWORD *)this + 1);
            *((_QWORD *)this + 3) = 0LL;
            *((_QWORD *)this + 2) = v12 + 40;
          }
        }
      }
      else if ( (v5 & 8) != 0 )
      {
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), (struct CIDLNode **)this + 1) )
        {
          *(_DWORD *)this &= ~8u;
        }
        else
        {
          v13 = *((_QWORD *)this + 1);
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v13 + 40;
        }
      }
      if ( !*((_QWORD *)this + 1) )
        return 2147500037LL;
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 1) + 48LL);
    *(_DWORD *)this = v5 & 0xEFFFFFFE;
    goto LABEL_17;
  }
  return 2147500037LL;
}
