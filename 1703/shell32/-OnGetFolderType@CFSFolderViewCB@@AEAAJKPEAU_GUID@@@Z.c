/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180045EC8
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180045B70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18018234C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180045D70 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolderViewCB *this, __int64 a2, struct _GUID *a3)
{
  struct _GUID v5; // xmm0
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct _GUID v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = FOLDERTYPEID_Invalid;
  if ( *((_DWORD *)this + 22) )
    goto LABEL_4;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
         *((_QWORD *)this + 10),
         &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
         v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 175LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v7,
      v11.Data1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v12[0] + 24LL))(v12[0], &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 178LL;
    goto LABEL_12;
  }
  v11 = v13;
  *((_DWORD *)this + 22) = 1;
  CFSFolderViewCB::CommitFolderType(this, &v11);
  v9 = *((_QWORD *)this + 10);
  v11 = v13;
  (*(void (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v9 + 152LL))(v9, &v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
LABEL_4:
  v5 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 10) + 160LL))(
                          *((_QWORD *)this + 10),
                          &v11);
  if ( a3 )
    *a3 = v5;
  return 0LL;
}
