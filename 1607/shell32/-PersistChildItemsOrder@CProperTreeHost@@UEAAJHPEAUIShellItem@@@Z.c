/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18042D200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800745F8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180111954 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015E6AC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x18042BA28 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x18042D474 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x18042D920 (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // bl
  CAutoDestItemsList *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  struct IObjectCollection *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"PersistFrequentOrdering");
  v20[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v20);
  v6 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1426LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v8);
    goto LABEL_21;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
         *((_QWORD *)this + 21),
         a3,
         0x10000000LL,
         v19) )
  {
    v7 = -2147418113;
    v9 = 1430LL;
    v8 = 2147549183LL;
    goto LABEL_5;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v10 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
          *((_QWORD *)this + 8),
          a3,
          5LL,
          &v16);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v17);
    v11 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v17);
    v7 = v11;
    if ( v11 >= 0 )
    {
      do
      {
        v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v17->lpVtbl->AddObject)(v17, v16);
        v7 = v11;
        if ( v11 < 0 )
        {
          v12 = 1444LL;
          goto LABEL_18;
        }
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        v13 = (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
                *((_QWORD *)this + 8),
                v16,
                0LL,
                &v18) >= 0;
        Microsoft::WRL::ComPtr<IShellItem>::operator=(&v16, &v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      }
      while ( v13 );
      v11 = CAutoDestItemsList::PersistItemsInOrder(v14, v17);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 1455LL;
        goto LABEL_18;
      }
      if ( a2 )
        SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (FileExplorerTelemetry::DefViewInvoke *)v20,
        0);
      v7 = 0;
    }
    else
    {
      v12 = 1437LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59A,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_21:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v20);
  return v7;
}
