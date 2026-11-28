/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800409A8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041B70 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1803B1C9C (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1803B2ECC (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int Host; // eax
  CDefView *v7; // rbx
  __int64 (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  int TryHarderArray; // eax
  __int64 v11; // rdx
  int inited; // eax
  __int64 v13; // rdx
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h]
  struct IObjectCollection *v16; // [rsp+30h] [rbp-30h] BYREF
  struct IListViewFooter *v17; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-20h] BYREF
  struct IListControlHost *v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0;
  v15 = 0LL;
  v1 = (CListViewHost *)((char *)this - 72);
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v14,
    (struct IListViewHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IListViewFooter **))this + 100))(
         *((_QWORD *)this + 100),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v17);
  v5 = v3;
  if ( v3 < 0 )
  {
    v11 = 4613LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(v4, &ShellTraceId_TryHarder_Draw_All_Start);
  v3 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v17 + 64LL))(v17);
  v5 = v3;
  if ( v3 < 0 )
  {
    v11 = 4616LL;
    goto LABEL_15;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  Host = CListViewHost::_GetHost(v1, &v19);
  v5 = Host;
  if ( Host < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x120B,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host);
    goto LABEL_10;
  }
  v16 = 0LL;
  v7 = v19;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  v8 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)v7 + 144LL);
  if ( v8 == CDefView::OnGetTryHarderArray )
    TryHarderArray = CDefView::OnGetTryHarderArray(v7, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v16);
  else
    TryHarderArray = v8(v7, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v16);
  v5 = TryHarderArray;
  if ( TryHarderArray >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v18);
    v5 = inited;
    if ( inited < 0 )
    {
      v13 = 4625LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited);
      goto LABEL_9;
    }
    if ( v18 )
    {
      inited = CListViewHost::_InitLVFooter(v1, v17);
      v5 = inited;
      if ( inited < 0 )
      {
        v13 = 4628LL;
        goto LABEL_24;
      }
      inited = CListViewHost::_ShowTryHarder(v1, v17, v16, v18);
      v5 = inited;
      if ( inited < 0 )
      {
        v13 = 4629LL;
        goto LABEL_24;
      }
    }
    v5 = 0;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v14);
  return v5;
}
