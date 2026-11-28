/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18003A8F0
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18003A680 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A794 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180036D10 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x18003D62C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007382C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18007C9D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18007DA98 (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x180196BBC (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IUnknown *a3,
        unsigned int a4)
{
  int IDListFromObjectWorker; // edi
  char *v9; // rax
  char *v10; // rbx
  __int64 v11; // rcx
  FileSystemInterruptSource *v12; // rcx
  __int64 (__fastcall *v13)(FileSystemInterruptSource *, __int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **), struct IUnknown *, int); // rax
  int v14; // eax
  struct IUnknown *v15; // rsi
  __int64 v16; // rsi
  struct CIDLNode *v18; // [rsp+30h] [rbp-20h] BYREF
  char *v19; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  IDListFromObjectWorker = -2147024882;
  v9 = (char *)operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( *((struct IChangeNotifySource **)v10 + 1) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)a2 + 8LL))(a2);
      v11 = *((_QWORD *)v10 + 1);
      *((_QWORD *)v10 + 1) = a2;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (FileSystemInterruptSource *)*((_QWORD *)v10 + 1);
    v13 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, __int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **), struct IUnknown *, int))(*(_QWORD *)v12 + 24LL);
    if ( v13 == FileSystemInterruptSource::Initialize )
      v14 = FileSystemInterruptSource::Initialize(
              v12,
              (__int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **))this,
              a3,
              a4);
    else
      v14 = v13(v12, (__int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **))this, a3, a4);
    IDListFromObjectWorker = v14;
    if ( v14 >= 0 )
    {
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *(_QWORD *)v10 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v10;
      v15 = (struct IUnknown *)*((_QWORD *)v10 + 1);
      if ( v15 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(*((struct IUnknown **)v10 + 1), (LPITEMIDLIST *)&pv);
        if ( IDListFromObjectWorker < 0 )
        {
          IDListFromObjectWorker = _GetItemFromObjectWorker(
                                     v15,
                                     &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                     (void **)&v18);
          if ( IDListFromObjectWorker >= 0 )
          {
            IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v18 + 40LL))(
                                       v18,
                                       &pv);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_27;
      v16 = *((_QWORD *)v10 + 1);
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v18, 0LL) >= 0 )
        IDListFromObjectWorker = CIDLNode::_AddData(v18, 11LL, v16);
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v10 + 1) + 72LL))(*((_QWORD *)v10 + 1), &v18);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v10 + 1) + 80LL))(
          *((_QWORD *)v10 + 1),
          (unsigned int)((_DWORD)v18 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_27:
        v19 = 0LL;
        v18 = (CChangeNotify *)((char *)this + 64);
        while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v18) )
        {
          if ( v19 == v10 )
          {
            CLinkedWalk<CIDLNode>::Remove(&v18);
            break;
          }
        }
      }
    }
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(v10 + 8);
      CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v10);
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
