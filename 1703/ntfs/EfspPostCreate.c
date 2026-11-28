/*
 * XREFs of EfspPostCreate @ 0x1C0210FA8
 * Callers:
 *     EfsFilePostCreate @ 0x1C0210DC0 (EfsFilePostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C005163C (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C0051AF4 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02114DC (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C021173C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C0212C20 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C0213318 (EfsRefreshCache.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C0218318 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C021889C (EdpEnforcementLog_FileAccessDenied.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        __int64 a13)
{
  NTSTATUS EcpListFromIrp; // edi
  char *v14; // r13
  __int64 v15; // r8
  BOOL v16; // r14d
  int v17; // r14d
  _QWORD *CurrentThreadTeb; // rax
  __int64 v19; // rcx
  _QWORD *v20; // r13
  bool v22; // [rsp+50h] [rbp-D8h]
  _BYTE v23[3]; // [rsp+51h] [rbp-D7h] BYREF
  int v24; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v25; // [rsp+58h] [rbp-D0h]
  _QWORD *v26; // [rsp+60h] [rbp-C8h]
  __int64 v27; // [rsp+68h] [rbp-C0h]
  __int64 v28; // [rsp+70h] [rbp-B8h]
  void *v29; // [rsp+78h] [rbp-B0h]
  PIRP Irp; // [rsp+80h] [rbp-A8h]
  PVOID P; // [rsp+88h] [rbp-A0h] BYREF
  PVOID v32; // [rsp+90h] [rbp-98h] BYREF
  __int64 v33; // [rsp+98h] [rbp-90h]
  PECP_LIST EcpList; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-80h]
  __int64 v36; // [rsp+B0h] [rbp-78h]
  __int64 v37; // [rsp+B8h] [rbp-70h]
  __int64 v38; // [rsp+C0h] [rbp-68h]
  _IRP *v39; // [rsp+C8h] [rbp-60h]
  _QWORD *v40; // [rsp+D0h] [rbp-58h]
  _QWORD *v41; // [rsp+D8h] [rbp-50h]
  __int64 v42; // [rsp+E0h] [rbp-48h]
  _QWORD v43[2]; // [rsp+E8h] [rbp-40h] BYREF

  v27 = a4;
  Irp = a3;
  v35 = a2;
  v36 = a1;
  v37 = a1;
  v38 = a2;
  v39 = a3;
  v29 = a5;
  v25 = a7;
  v26 = a8;
  v40 = a8;
  v41 = a9;
  v33 = a12;
  v42 = a13;
  v24 = 0;
  v43[0] = 0LL;
  v43[1] = 0LL;
  v32 = 0LL;
  P = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v23[0] = 0;
  v28 = 0LL;
  v22 = 0;
  v14 = *(char **)(a13 + 8);
  if ( (*(_DWORD *)a13 & 0x40000000) == 0 )
  {
    v15 = *a9;
    v16 = 0;
    if ( *a8 && v15 && v14 )
    {
      v16 = (unsigned __int8)EfsFindInCache(v14 + 16, *a8, v15, a10) != 0;
      a4 = v27;
    }
    if ( v16 )
      goto LABEL_42;
  }
  *(_DWORD *)a13 &= ~0x40000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (*(_DWORD *)a13 & 0x80000003) == 0x80000000 )
  {
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(a13 + 8) = 0LL;
    }
    *(_DWORD *)a13 = -2147483640;
  }
  v17 = *(_DWORD *)a13 & 0xFFFFFFF;
  LODWORD(v27) = v17;
  if ( !EfspPostCreateActionNeedsData(v17) )
  {
    v20 = v26;
    goto LABEL_36;
  }
  if ( (unsigned int)(v17 - 1) > 1 )
  {
    v20 = v26;
  }
  else
  {
    if ( (*(_DWORD *)(a13 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      goto LABEL_42;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v19 = CurrentThreadTeb[740];
      v28 = v19;
    }
    else
    {
      v19 = v28;
    }
    v20 = v26;
    v22 = v19 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_42;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a13, v29, a11, EcpList, v25, v22, v33, v23, &P, &v32);
  if ( (unsigned int)(v17 - 1) <= 1 )
    EdpEnforcementLog_AutomaticEncryption(v25 + 88, *a9, (unsigned int)EcpListFromIrp);
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v17 - 1) <= 1 && EfspHasPrivilege(v29) )
    {
      *(_DWORD *)a13 = -2147483640;
      EcpListFromIrp = 0;
    }
    if ( v17 == 4 )
      EdpEnforcementLog_FileAccessDenied(v25 + 88, *a9, (unsigned int)EcpListFromIrp);
    if ( EcpListFromIrp < 0 )
      goto LABEL_30;
    goto LABEL_36;
  }
  if ( !v23[0] )
  {
LABEL_36:
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v36,
                       v35,
                       (_DWORD)Irp,
                       a13,
                       a6,
                       (__int64)P,
                       (__int64)v32,
                       (__int64)&v24,
                       (__int64)v43);
    if ( EcpListFromIrp >= 0 && v24 && *v20 )
    {
      if ( (int)EfsRefreshCache(v43, *v20, *a9, a10) >= 0 )
      {
        *v20 = 0LL;
        *a9 = 0LL;
      }
      EcpListFromIrp = 0;
    }
    goto LABEL_42;
  }
  if ( v17 != 4 || (*(_DWORD *)a13 & 0x20000000) == 0 )
LABEL_30:
    EcpListFromIrp = -1073741790;
LABEL_42:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v32 )
    ExFreePoolWithTag(v32, 0);
  return (unsigned int)EcpListFromIrp;
}
