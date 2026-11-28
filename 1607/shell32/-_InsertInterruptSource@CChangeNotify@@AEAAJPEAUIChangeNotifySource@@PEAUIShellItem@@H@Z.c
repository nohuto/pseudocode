/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E8624 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1802EA0AC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800E1D5C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18025C774 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  int v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx
  char *v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024882;
  v9 = operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_QWORD *)v10 + 1) = a2;
    (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = (*(__int64 (__fastcall **)(_QWORD, CChangeNotify *, struct IShellItem *, _QWORD))(**((_QWORD **)v10 + 1) + 24LL))(
           *((_QWORD *)v10 + 1),
           this,
           a3,
           a4);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v10 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v10;
      v8 = SHGetIDListFromObject(*((IUnknown **)v10 + 1), &ppidl);
      if ( v8 < 0 )
        goto LABEL_10;
      v8 = CIDLTree::AddData(
             *((CIDLNode **)this + 6),
             0xBu,
             (const struct _ITEMIDLIST_RELATIVE *)ppidl,
             *((_QWORD *)v10 + 1),
             0LL);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)v10 + 1) + 72LL))(*((_QWORD *)v10 + 1), &v15);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v10 + 1) + 80LL))(
          *((_QWORD *)v10 + 1),
          (unsigned int)(v15 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(ppidl);
      if ( v8 < 0 )
      {
LABEL_10:
        v13 = 0LL;
        v12 = (char *)this + 64;
        while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v12) )
        {
          if ( v13 == v10 )
          {
            CLinkedWalk<IChangeNotifySource *>::Remove((__int64)&v12);
            break;
          }
        }
      }
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 1) + 16LL))(*((_QWORD *)v10 + 1));
      CZeroInitNew::operator delete(v10);
    }
  }
  return (unsigned int)v8;
}
