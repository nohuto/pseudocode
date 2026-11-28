/*
 * XREFs of EfspPostCreate @ 0x1C0205938
 * Callers:
 *     EfsFilePostCreate @ 0x1C0205760 (EfsFilePostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C0051034 (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C0051304 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C020605C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C02073DC (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C0207A94 (EfsRefreshCache.c)
 *     MIDL_user_free @ 0x1C0209B50 (MIDL_user_free.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C020C830 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8 (EdpEnforcementLog_FileAccessDenied.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  _QWORD *v12; // r13
  NTSTATUS EcpListFromIrp; // edi
  char *v14; // r14
  __int64 v15; // r8
  BOOL v16; // r13d
  int v17; // r14d
  _QWORD *CurrentThreadTeb; // rax
  __int64 v19; // rcx
  bool v21; // [rsp+50h] [rbp-D8h]
  _BYTE v22[3]; // [rsp+51h] [rbp-D7h] BYREF
  int v23; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v24; // [rsp+58h] [rbp-D0h]
  __int64 v25; // [rsp+60h] [rbp-C8h]
  __int64 v26; // [rsp+68h] [rbp-C0h]
  void *v27; // [rsp+70h] [rbp-B8h]
  PIRP Irp; // [rsp+78h] [rbp-B0h]
  void *v29; // [rsp+80h] [rbp-A8h] BYREF
  void *v30; // [rsp+88h] [rbp-A0h] BYREF
  PECP_LIST EcpList; // [rsp+90h] [rbp-98h] BYREF
  __int64 v32; // [rsp+98h] [rbp-90h]
  __int64 v33; // [rsp+A0h] [rbp-88h]
  _QWORD *v34; // [rsp+A8h] [rbp-80h]
  __int64 v35; // [rsp+B0h] [rbp-78h]
  __int64 v36; // [rsp+B8h] [rbp-70h]
  _IRP *v37; // [rsp+C0h] [rbp-68h]
  _QWORD *v38; // [rsp+C8h] [rbp-60h]
  _QWORD *v39; // [rsp+D0h] [rbp-58h]
  __int64 v40; // [rsp+D8h] [rbp-50h]
  int v41; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v42; // [rsp+E4h] [rbp-44h]
  int v43; // [rsp+ECh] [rbp-3Ch]

  v25 = a4;
  Irp = a3;
  v32 = a2;
  v33 = a1;
  v35 = a1;
  v36 = a2;
  v37 = a3;
  v27 = a5;
  v24 = a7;
  v12 = a8;
  v34 = a8;
  v38 = a8;
  v39 = a9;
  v40 = a12;
  v23 = 0;
  v41 = 0;
  v42 = 0LL;
  v43 = 0;
  v30 = 0LL;
  v29 = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v22[0] = 0;
  v26 = 0LL;
  v21 = 0;
  v14 = *(char **)(a12 + 8);
  if ( (*(_DWORD *)a12 & 0x40000000) == 0 )
  {
    v15 = *a9;
    v16 = 0;
    if ( *a8 && v15 && v14 )
    {
      v16 = (unsigned __int8)EfsFindInCache(v14 + 16, *a8, v15, a10) != 0;
      a4 = v25;
    }
    if ( v16 )
      goto LABEL_41;
    v12 = v34;
  }
  *(_DWORD *)a12 &= ~0x40000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (*(_DWORD *)a12 & 0x80000003) == 0x80000000 )
  {
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(a12 + 8) = 0LL;
    }
    *(_DWORD *)a12 = -2147483640;
  }
  v17 = *(_DWORD *)a12 & 0xFFFFFFF;
  LODWORD(v25) = v17;
  if ( !EfspPostCreateActionNeedsData(v17) )
    goto LABEL_35;
  if ( (unsigned int)(v17 - 1) <= 1 )
  {
    if ( (*(_DWORD *)(a12 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      goto LABEL_41;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v19 = CurrentThreadTeb[740];
      v26 = v19;
    }
    else
    {
      v19 = v26;
    }
    v21 = v19 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_41;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a12, v27, a11, EcpList, v24, v21, v22, &v29, &v30);
  if ( (unsigned int)(v17 - 1) <= 1 )
    EdpEnforcementLog_AutomaticEncryption(v24 + 88, *a9, (unsigned int)EcpListFromIrp);
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v17 - 1) <= 1 && EfspHasPrivilege(v27) )
    {
      *(_DWORD *)a12 = -2147483640;
      EcpListFromIrp = 0;
    }
    if ( v17 == 4 )
      EdpEnforcementLog_FileAccessDenied(v24 + 88, *a9, (unsigned int)EcpListFromIrp);
    if ( EcpListFromIrp < 0 )
      goto LABEL_30;
    goto LABEL_35;
  }
  if ( !v22[0] )
  {
LABEL_35:
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(v33, v32, Irp, a12, a6, v29, v30, &v23, &v41);
    if ( EcpListFromIrp >= 0 && v23 && *v12 )
    {
      if ( (int)EfsRefreshCache(&v41, *v12, *a9, a10) >= 0 )
      {
        *v12 = 0LL;
        *a9 = 0LL;
      }
      EcpListFromIrp = 0;
    }
    goto LABEL_41;
  }
  if ( v17 != 4 || (*(_DWORD *)a12 & 0x20000000) == 0 )
LABEL_30:
    EcpListFromIrp = -1073741790;
LABEL_41:
  if ( v29 )
    MIDL_user_free(v29);
  if ( v30 )
    MIDL_user_free(v30);
  return (unsigned int)EcpListFromIrp;
}
