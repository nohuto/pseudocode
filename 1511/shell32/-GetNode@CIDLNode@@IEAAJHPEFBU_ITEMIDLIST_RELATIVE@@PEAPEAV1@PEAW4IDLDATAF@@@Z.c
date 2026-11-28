/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180093590 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180093630 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1801025A4 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180220188 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLNode::GetNode(
        IMalloc **this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        IMalloc ***a4,
        enum IDLDATAF *a5)
{
  struct CIDLNode **v5; // rdi
  const struct _ITEMIDLIST_RELATIVE *v6; // rbx
  IMalloc *Kid; // rbp
  CIDLNode *v8; // rsi
  CIDLNode *v9; // rcx
  enum IDLDATAF *v10; // rbp
  __int64 result; // rax
  _WORD *v12; // rax
  IMalloc *v13; // rax
  LPMALLOC v14; // rsi
  IMalloc *v15; // rax
  char *v16; // rax
  size_t v17; // rdi
  IMalloc *v20; // [rsp+40h] [rbp-68h]
  char *v21; // [rsp+40h] [rbp-68h]
  unsigned int Size; // [rsp+58h] [rbp-50h]
  __int64 v24; // [rsp+60h] [rbp-48h]
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-40h] BYREF

  v5 = (struct CIDLNode **)a4;
  v6 = a3;
  if ( a3 && *(_WORD *)a3 )
  {
    *a4 = 0LL;
    Kid = (IMalloc *)CIDLNode::_GetKid(this);
    if ( Kid )
    {
      v8 = (CIDLNode *)this;
      goto LABEL_5;
    }
    if ( !a2 )
    {
      v8 = (CIDLNode *)this;
      result = 2147500037LL;
      v10 = a5;
LABEL_12:
      if ( v10 )
      {
        *v5 = v8;
        v12 = (_WORD *)((char *)v6 + *(unsigned __int16 *)v6);
        if ( v12 && *v12 )
          *(_DWORD *)v10 = 4;
        else
          *(_DWORD *)v10 = 6;
        return 1LL;
      }
      return result;
    }
    if ( this[2] )
      goto LABEL_24;
    v13 = this[3];
    ppMalloc = v13;
    if ( v13 )
    {
      v20 = this[1];
      result = CIDLNode::_InitSF((CIDLNode **)v13);
      if ( (int)result < 0 )
        goto LABEL_35;
      v14 = ppMalloc;
      ++LODWORD(ppMalloc->lpVtbl);
      result = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, IMalloc *, _QWORD, GUID *, char *))v14[2].lpVtbl->QueryInterface
                + 5))(
                 v14[2].lpVtbl,
                 v20,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (char *)this + 16);
      v5 = (struct CIDLNode **)a4;
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker(this + 2);
    }
    if ( (int)result >= 0 )
    {
      ++*(_DWORD *)this;
LABEL_24:
      v15 = (IMalloc *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      Kid = v15;
      if ( v15 )
      {
        v15[5].lpVtbl = 0LL;
        v15[6].lpVtbl = 0LL;
        v16 = 0LL;
        Size = *(unsigned __int16 *)v6;
        if ( Size + 2 >= Size )
        {
          v16 = (char *)CoTaskMemAlloc(Size + 2);
          v21 = v16;
          if ( v16 )
          {
            v17 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v24 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v21);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              v17 = v24;
            }
            memset_0(v21, 0, v17);
            memcpy_0(v21, v6, Size);
            v16 = v21;
            *(_WORD *)&v21[Size] = 0;
          }
        }
        v8 = (CIDLNode *)this;
        Kid[4].lpVtbl = (struct IUnknownVtbl *)this;
        Kid[2].lpVtbl = (struct IUnknownVtbl *)v16;
        if ( v16 )
        {
          v5 = (struct CIDLNode **)a4;
          Kid->lpVtbl = (struct IUnknownVtbl *)this[4];
          this[4] = Kid;
LABEL_5:
          ++LODWORD(Kid[1].lpVtbl);
          v9 = (CIDLNode *)&Kid[1];
          v10 = a5;
          v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *(unsigned __int16 *)v6);
          result = CIDLNode::GetNode(v9, a2, v6, v5, a5);
          if ( (int)result >= 0 )
            return result;
LABEL_37:
          if ( a2 )
            return result;
          goto LABEL_12;
        }
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
        v5 = (struct CIDLNode **)a4;
        result = 2147942414LL;
      }
      else
      {
        v8 = (CIDLNode *)this;
        result = 2147942414LL;
      }
LABEL_36:
      v10 = a5;
      goto LABEL_37;
    }
LABEL_35:
    v8 = (CIDLNode *)this;
    goto LABEL_36;
  }
  *a4 = this;
  if ( a5 )
    *(_DWORD *)a5 = 15;
  return 0LL;
}
