/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803A0070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800391F8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008CF6C (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B4478 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C8F80 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x18039E820 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1803A02F4 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x1803A07B8 (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  bool v11; // bl
  CAutoDestItemsList *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IObjectCollection *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v18,
    (__int64)"PersistFrequentOrdering");
  v18[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v18);
  v6 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
           *((_QWORD *)this + 21),
           a3,
           0x10000000LL,
           v17) )
    {
      v7 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x596,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
             *((_QWORD *)this + 8),
             a3,
             5LL,
             &v14);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
        v9 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v15);
        v7 = v9;
        if ( v9 >= 0 )
        {
          do
          {
            v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v15->lpVtbl->AddObject)(v15, v14);
            v7 = v9;
            if ( v9 < 0 )
            {
              v10 = 1444LL;
              goto LABEL_17;
            }
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            v11 = (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
                    *((_QWORD *)this + 8),
                    v14,
                    0LL,
                    &v16) >= 0;
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v14, &v16);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
          }
          while ( v11 );
          v9 = CAutoDestItemsList::PersistItemsInOrder(v12, v15);
          v7 = v9;
          if ( v9 < 0 )
          {
            v10 = 1455LL;
            goto LABEL_17;
          }
          if ( a2 )
            SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
          wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v18,
            0);
          v7 = 0;
        }
        else
        {
          v10 = 1437LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v10,
            (__int64)"shell\\shell32\\propertreehost.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x59A,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x592,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v6);
  }
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v18);
  return v7;
}
