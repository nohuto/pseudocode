/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1801025A4
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180102448 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800C7BC0 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D59E0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800F874C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800FE6D0 (-Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010578C (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Step@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ @ 0x180220338 (-Step@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IUnknown *a3,
        unsigned int a4)
{
  int IDListFromObjectWorker; // r14d
  HANDLE ProcessHeap; // rax
  LPVOID v10; // rax
  void *v11; // rsi
  __int64 (__fastcall *v12)(CLocalInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int); // rdi
  int v13; // eax
  struct IUnknown *v14; // rbx
  __int64 v15; // rbx
  struct CIDLNode *v17; // [rsp+30h] [rbp-20h] BYREF
  void *v18; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  IDListFromObjectWorker = -2147024882;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 1) = a2;
    (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *(__int64 (__fastcall **)(CLocalInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int))(**((_QWORD **)v11 + 1) + 24LL);
    if ( v12 == CLocalInterruptSource::Initialize )
      v13 = CLocalInterruptSource::Initialize(*((CLocalInterruptSource **)v11 + 1), this, a3, a4);
    else
      v13 = v12(*((CLocalInterruptSource **)v11 + 1), this, a3, a4);
    IDListFromObjectWorker = v13;
    if ( v13 >= 0 )
    {
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *(_QWORD *)v11 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v11;
      v14 = (struct IUnknown *)*((_QWORD *)v11 + 1);
      if ( v14 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(
                                   *((struct IUnknown **)v11 + 1),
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
        goto LABEL_19;
      v15 = *((_QWORD *)v11 + 1);
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(
                  *((IMalloc ***)this + 6),
                  1,
                  (const struct _ITEMIDLIST_RELATIVE *)pv,
                  (IMalloc ***)&v17,
                  0LL) >= 0 )
        IDListFromObjectWorker = CIDLNode::_AddData((__int64)v17, 11, v15);
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v11 + 1) + 72LL))(*((_QWORD *)v11 + 1), &v17);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v11 + 1) + 80LL))(
          *((_QWORD *)v11 + 1),
          (unsigned int)((_DWORD)v17 + 1));
        v11 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_19:
        v17 = (CChangeNotify *)((char *)this + 64);
        v18 = 0LL;
        while ( (unsigned int)CLinkedWalk<IChangeNotifySource *>::Step(&v17) )
        {
          if ( v18 == v11 )
          {
            CLinkedWalk<IChangeNotifySource *>::Remove((__int64)&v17);
            break;
          }
        }
      }
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 1) + 16LL))(*((_QWORD *)v11 + 1));
      CZeroInitNew::operator delete(v11);
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
