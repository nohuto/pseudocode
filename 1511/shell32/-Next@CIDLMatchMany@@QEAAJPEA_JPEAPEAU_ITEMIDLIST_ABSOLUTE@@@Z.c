/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18009373C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180101524 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103A9C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802201B4 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v3; // rdi
  unsigned int v6; // esi
  int v7; // ecx
  _QWORD *v8; // rax
  int v9; // ecx
  struct CIDLNode *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // eax

  v3 = (struct CIDLNode **)((char *)this + 8);
  v6 = -2147467259;
  while ( *v3 )
  {
    v7 = *(_DWORD *)this;
    if ( (*(_DWORD *)this & 0xF) == 0 && (v7 & 0x10000001) != 0x10000001 )
      return v6;
    if ( (v7 & 0x10000001) == 0x10000001 )
    {
      v11 = *((_QWORD *)*v3 + 6);
      *(_DWORD *)this &= 0xEFFFFFFE;
      *a2 = v11;
      return 0;
    }
    v8 = (_QWORD *)*((_QWORD *)this + 3);
    if ( v8 || (v8 = (_QWORD *)*((_QWORD *)this + 2)) != 0LL )
      *((_QWORD *)this + 3) = *v8;
    if ( *((_QWORD *)this + 3) )
    {
      v13 = *((_QWORD *)this + 3);
      if ( v13 )
        v13 += 8LL;
      if ( (*(_DWORD *)v13 & *(_DWORD *)this) != 0 )
      {
        *a2 = *(_QWORD *)(v13 + 8);
        return 0;
      }
      v6 = -2147467259;
    }
    else
    {
      v9 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) == 0 )
      {
        if ( (v9 & 8) == 0 )
          continue;
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
        {
          *(_DWORD *)this &= ~8u;
          continue;
        }
        goto LABEL_31;
      }
      v10 = (struct CIDLNode *)*((_QWORD *)*v3 + 3);
      *v3 = v10;
      if ( !v10 )
      {
        v14 = v9 & 0xFFFFFFF8;
        *(_DWORD *)this = v14;
        if ( (v14 & 8) == 0 )
          continue;
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
          continue;
LABEL_31:
        *((_QWORD *)this + 2) = (char *)*v3 + 40;
        *((_QWORD *)this + 3) = 0LL;
        continue;
      }
      *((_QWORD *)this + 3) = 0LL;
      *((_QWORD *)this + 2) = (char *)v10 + 40;
      if ( (v9 & 1) != 0 )
      {
        v15 = v9 & 0xFFFFFFFE;
LABEL_24:
        *(_DWORD *)this = v15;
        continue;
      }
      if ( (v9 & 3) != 0 )
      {
        v15 = v9 & 0xFFFFFFFC;
        goto LABEL_24;
      }
    }
  }
  return v6;
}
