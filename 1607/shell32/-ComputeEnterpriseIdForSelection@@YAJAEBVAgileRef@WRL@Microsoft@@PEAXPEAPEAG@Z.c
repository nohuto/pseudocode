/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x18030016C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180301570 (-Run@-$CTaskWrapper@V_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180301200 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall ComputeEnterpriseIdForSelection(
        const struct Microsoft::WRL::AgileRef *a1,
        void *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // r9
  struct IShellItem *v6; // rcx
  int EnterpriseId; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IShellItem *v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  v11 = 0LL;
  if ( v5 )
  {
    EnterpriseId = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v5 + 24LL))(
                     v5,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11);
    v8 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      v9 = 890LL;
      goto LABEL_7;
    }
    v6 = v11;
  }
  EnterpriseId = IShellItem_GetEnterpriseId(v6, a3);
  v8 = EnterpriseId;
  if ( EnterpriseId >= 0 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  v9 = 891LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
    (const char *)(unsigned int)EnterpriseId);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  SetEvent(a2);
  return v8;
}
