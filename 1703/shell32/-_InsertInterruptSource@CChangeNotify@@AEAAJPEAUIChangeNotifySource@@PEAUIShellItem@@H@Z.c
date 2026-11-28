/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18005D678
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D414 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800452E4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180057F60 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180060960 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1E4C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800B5330 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Step@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ @ 0x18019B0C8 (-Step@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IUnknown *a3,
        unsigned int a4)
{
  int IDListFromObjectWorker; // edi
  _QWORD *v9; // rax
  void *v10; // rbx
  FileSystemInterruptSource *v11; // rcx
  __int64 (__fastcall *v12)(FileSystemInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int); // rax
  int v13; // eax
  struct IUnknown *v14; // rsi
  __int64 v15; // rsi
  struct CIDLNode *v17; // [rsp+30h] [rbp-20h] BYREF
  void *v18; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  IDListFromObjectWorker = -2147024882;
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
    v11 = (FileSystemInterruptSource *)*((_QWORD *)v10 + 1);
    v12 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int))(*(_QWORD *)v11 + 24LL);
    if ( v12 == FileSystemInterruptSource::Initialize )
      v13 = FileSystemInterruptSource::Initialize(v11, this, a3, a4);
    else
      v13 = v12(v11, this, a3, a4);
    IDListFromObjectWorker = v13;
    if ( v13 >= 0 )
    {
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *(_QWORD *)v10 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v10;
      v14 = (struct IUnknown *)*((_QWORD *)v10 + 1);
      if ( v14 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(
                                   *((struct IUnknown **)v10 + 1),
                                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( IDListFromObjectWorker < 0 )
        {
          IDListFromObjectWorker = _GetItemFromObjectWorker(
                                     v14,
                                     &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                     (void **)&v17);
          if ( IDListFromObjectWorker >= 0 )
          {
            IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v17 + 40LL))(
                                       v17,
                                       &pv);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_22;
      v15 = *((_QWORD *)v10 + 1);
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v17, 0LL) >= 0 )
        IDListFromObjectWorker = CIDLNode::_AddData(v17, 11LL, v15);
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v10 + 1) + 72LL))(*((_QWORD *)v10 + 1), &v17);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v10 + 1) + 80LL))(
          *((_QWORD *)v10 + 1),
          (unsigned int)((_DWORD)v17 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_22:
        v18 = 0LL;
        v17 = (CChangeNotify *)((char *)this + 64);
        while ( (unsigned int)CLinkedWalk<IChangeNotifySource *>::Step(&v17) )
        {
          if ( v18 == v10 )
          {
            CLinkedWalk<IChangeNotifySource *>::Remove(&v17);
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
  return (unsigned int)IDListFromObjectWorker;
}
