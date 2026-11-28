/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1801FD2BC
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FE550 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
        EdpHelpers *this,
        struct IDataObject *a2,
        struct IDropTarget *a3)
{
  DirectUI *v5; // rax
  DirectUI *v6; // rdi
  DWORD LastError; // ebx
  void *v8; // rdx
  void *v9; // rdx
  int EnterpriseIdForClipboard; // ecx
  int v11; // eax
  void *v12; // rdx
  unsigned int v13; // ebx
  DirectUI *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
         &v16) < 0 )
    goto LABEL_13;
  v15 = 0LL;
  if ( (int)EdpGetEnterpriseIdForDataObject(this, &v15) < 0 )
  {
    v6 = v15;
    if ( v15 )
    {
      LastError = GetLastError();
      DirectUI::HFree(v6, v8);
      SetLastError(LastError);
    }
  }
  else
  {
    v5 = v15;
    if ( v15 )
    {
LABEL_9:
      v11 = (*(__int64 (__fastcall **)(__int64, DirectUI *))(*(_QWORD *)v16 + 24LL))(v16, v5);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x262,
          (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
          (const char *)(unsigned int)v11);
        v5 = v15;
        goto LABEL_16;
      }
      if ( v15 )
        DirectUI::HFree(v15, v12);
LABEL_13:
      v13 = 0;
      goto LABEL_14;
    }
  }
  v15 = 0LL;
  EnterpriseIdForClipboard = EdpGetEnterpriseIdForClipboard(&v15);
  v5 = v15;
  if ( EnterpriseIdForClipboard >= 0 && v15 )
    goto LABEL_9;
  v13 = 0;
LABEL_16:
  if ( v5 )
    DirectUI::HFree(v5, v9);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v13;
}
