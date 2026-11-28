/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180056BB0
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180058210 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005ECB0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18019ADE0 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // eax
  _QWORD *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v14; // rax
  __int64 v15; // rax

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
        v12 = *((_QWORD *)this + 3);
        if ( v12 )
          v12 += 8LL;
        if ( (*(_DWORD *)v12 & *(_DWORD *)this) != 0 )
        {
          v10 = *(_QWORD *)(v12 + 8);
          goto LABEL_16;
        }
      }
      else
      {
        v7 = *(_DWORD *)this;
        if ( (*(_DWORD *)this & 7) != 0 )
        {
          v8 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
          *((_QWORD *)this + 1) = v8;
          if ( v8 )
          {
            *((_QWORD *)this + 3) = 0LL;
            *((_QWORD *)this + 2) = v8 + 40;
            if ( (v7 & 1) != 0 )
            {
              *(_DWORD *)this = v7 & 0xFFFFFFFE;
            }
            else if ( (v7 & 3) != 0 )
            {
              *(_DWORD *)this = v7 & 0xFFFFFFFC;
            }
          }
          else
          {
            v11 = v7 & 0xFFFFFFF8;
            *(_DWORD *)this = v11;
            if ( (v11 & 8) != 0
              && !(unsigned int)CIDLTreeTraversor::Next(
                                  (CIDLMatchMany *)((char *)this + 32),
                                  (struct CIDLNode **)this + 1) )
            {
              v14 = *((_QWORD *)this + 1);
              *((_QWORD *)this + 3) = 0LL;
              *((_QWORD *)this + 2) = v14 + 40;
            }
          }
        }
        else if ( (v7 & 8) != 0 )
        {
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), (struct CIDLNode **)this + 1) )
          {
            *(_DWORD *)this &= ~8u;
          }
          else
          {
            v15 = *((_QWORD *)this + 1);
            *((_QWORD *)this + 3) = 0LL;
            *((_QWORD *)this + 2) = v15 + 40;
          }
        }
      }
      if ( !*((_QWORD *)this + 1) )
        return 2147500037LL;
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 1) + 48LL);
    *(_DWORD *)this &= 0xEFFFFFFE;
LABEL_16:
    result = 0LL;
    *a2 = v10;
    return result;
  }
  return 2147500037LL;
}
