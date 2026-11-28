/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18004B8D0
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004A8F0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18004BC20 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_Execute(HDSA *this, struct _CMINVOKECOMMANDINFOEX *a2, int a3)
{
  _QWORD *ItemPtr; // rax
  struct _DSA *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IUnknown **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, IUnknown **); // rbx
  int v13; // eax
  struct IShellItemArray *v14; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v14 = 0LL;
  CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)this, &v14);
  ItemPtr = g_pfn_DSA_GetItemPtr(this[15], a3);
  punk = 0LL;
  v7 = this[15];
  if ( ItemPtr[1] )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v7, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    v9 = (**v8)(v8, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x173,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v9,
        (int)v14);
      goto LABEL_7;
    }
    if ( !this[9] )
      IUnknown_SetSite(punk, (IUnknown *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)));
    v10 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
            punk,
            a2,
            v14);
    if ( !this[9] )
      goto LABEL_6;
  }
  else
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v7, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    v13 = (**v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x165,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v13,
        (int)v14);
      goto LABEL_7;
    }
    if ( !this[9] )
      IUnknown_SetSite(punk, (IUnknown *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)));
    v10 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            v14,
            0LL);
    if ( !this[9] )
LABEL_6:
      IUnknown_SetSite(punk, 0LL);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return v10;
}
