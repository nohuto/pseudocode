/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x1800F6350
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800F6920 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180257310 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180010070 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     HDXA_Destroy @ 0x180044974 (HDXA_Destroy.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x1800F6CC0 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  CDefFolderMenuCallback *v6; // rcx
  void (*v7)(void); // rax
  __int64 i; // rdi
  void *v9; // rcx
  void *v10; // rcx
  LPVOID *v11; // rdi
  unsigned __int64 j; // rsi

  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    CSafeServiceSite::Release(*((CSafeServiceSite **)this + 31));
  }
  v3 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = *((_QWORD *)this + 15);
    v5 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v4 + 24LL);
    if ( v5 != CDefFolderMenuCallback::CallBack )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))v5)(
        v4,
        *((_QWORD *)this + 19),
        *((_QWORD *)this + 20),
        0LL,
        4,
        *((unsigned int *)this + 44),
        0LL);
    v6 = (CDefFolderMenuCallback *)*((_QWORD *)this + 15);
    v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)CDefFolderMenuCallback::Release )
      CDefFolderMenuCallback::Release(v6);
    else
      v7();
  }
  HDXA_Destroy(*((HDSA *)this + 25));
  DSA_Destroy(*((HDSA *)this + 26));
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 16);
  SafeRelease<IShellItemArray>((__int64 *)this + 17);
  SafeRelease<IViewSettings>((__int64 *)this + 30);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 169);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((LPVOID **)this + 28), *((_DWORD *)this + 58));
  v9 = (void *)*((_QWORD *)this + 164);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 28) = 0LL;
  if ( v9 )
    DeleteObject(v9);
  v10 = (void *)*((_QWORD *)this + 165);
  if ( v10 )
    DeleteObject(v10);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v11 = (LPVOID *)((char *)this + 1360);
  for ( j = 0LL; j < *((_QWORD *)this + 171); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v11 + j));
    *((_QWORD *)*v11 + j) = 0LL;
  }
  CoTaskMemFree(*v11);
  *v11 = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 1360);
  `vector destructor iterator'(
    (char *)this + 776,
    8LL,
    64LL,
    (void (__fastcall *)(char *))ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
