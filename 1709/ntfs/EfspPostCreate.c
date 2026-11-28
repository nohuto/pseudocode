/*
 * XREFs of EfspPostCreate @ 0x1C021FE88
 * Callers:
 *     EfsFilePostCreate @ 0x1C021FCA0 (EfsFilePostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C0054B4C (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C00550E8 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02203F0 (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0220650 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C0221BA0 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C0222528 (EfsRefreshCache.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02281E4 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0228768 (EdpEnforcementLog_FileAccessDenied.c)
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
        __int64 a13,
        __int64 a14)
{
  NTSTATUS EcpListFromIrp; // edi
  __int64 v15; // r13
  char *v16; // r8
  __int64 v17; // rax
  BOOL v18; // esi
  int v19; // esi
  _QWORD *CurrentThreadTeb; // rax
  bool v21; // r13
  __int64 v22; // r13
  const GUID *v23; // r8
  const GUID *v24; // r9
  _QWORD *v25; // rsi
  bool pData; // [rsp+28h] [rbp-130h]
  _BYTE v28[4]; // [rsp+50h] [rbp-108h] BYREF
  int v29; // [rsp+54h] [rbp-104h] BYREF
  PVOID P; // [rsp+58h] [rbp-100h] BYREF
  void *v31; // [rsp+60h] [rbp-F8h]
  PIRP Irp; // [rsp+68h] [rbp-F0h]
  PVOID v33; // [rsp+70h] [rbp-E8h] BYREF
  PVOID v34; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-D8h]
  __int64 v36; // [rsp+88h] [rbp-D0h]
  __int64 v37; // [rsp+90h] [rbp-C8h]
  PECP_LIST EcpList; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-B8h]
  __int64 v40; // [rsp+A8h] [rbp-B0h]
  _QWORD *v41; // [rsp+B0h] [rbp-A8h]
  __int64 v42; // [rsp+B8h] [rbp-A0h]
  __int64 v43; // [rsp+C0h] [rbp-98h]
  __int64 v44; // [rsp+C8h] [rbp-90h]
  _IRP *v45; // [rsp+D0h] [rbp-88h]
  _QWORD *v46; // [rsp+D8h] [rbp-80h]
  __int64 v47; // [rsp+E0h] [rbp-78h]
  _QWORD v48[2]; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v49[32]; // [rsp+F8h] [rbp-60h] BYREF
  PVOID *p_P; // [rsp+118h] [rbp-40h]
  int v51; // [rsp+120h] [rbp-38h]
  int v52; // [rsp+124h] [rbp-34h]

  v42 = a4;
  Irp = a3;
  v39 = a2;
  v40 = a1;
  v43 = a1;
  v44 = a2;
  v45 = a3;
  v31 = a5;
  v37 = a7;
  v41 = a8;
  v46 = a9;
  v36 = a12;
  v47 = a14;
  v29 = 0;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v28[0] = 0;
  v15 = 0LL;
  v35 = 0LL;
  v16 = *(char **)(a14 + 8);
  P = v16;
  if ( (*(_DWORD *)a14 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
      v16 = (char *)P;
      a4 = v42;
    }
    if ( v18 )
      goto LABEL_41;
  }
  *(_DWORD *)a14 &= ~0x40000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (*(_DWORD *)a14 & 0x80000003) == 0x80000000 )
  {
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(a14 + 8) = 0LL;
    }
    *(_DWORD *)a14 = -2147483640;
  }
  v19 = *(_DWORD *)a14 & 0xFFFFFFF;
  LODWORD(P) = v19;
  if ( !EfspPostCreateActionNeedsData(v19) )
    goto LABEL_35;
  if ( (unsigned int)(v19 - 1) > 1 )
  {
    v21 = 0;
  }
  else
  {
    if ( (*(_DWORD *)(a14 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      goto LABEL_41;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v15 = CurrentThreadTeb[740];
      v35 = v15;
    }
    v21 = v15 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_41;
  pData = v21;
  v22 = v37;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a14, v31, a11, EcpList, v37, pData, v36, v28, &v33, &v34);
  if ( (unsigned int)(v19 - 1) <= 1 )
    EdpEnforcementLog_AutomaticEncryption(v22 + 88, *a9, (unsigned int)EcpListFromIrp);
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v19 - 1) <= 1
      && EfspHasPrivilege(v31)
      && (unsigned int)hProvider > 5
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      LODWORD(P) = EcpListFromIrp;
      p_P = &P;
      v51 = 4;
      v52 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C00607CA, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)v49);
    }
    if ( v19 == 4 )
      EdpEnforcementLog_FileAccessDenied(v22 + 88, *a9, (unsigned int)EcpListFromIrp);
    goto LABEL_30;
  }
  if ( !v28[0] )
  {
LABEL_35:
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v40,
                       v39,
                       (_DWORD)Irp,
                       a14,
                       a6,
                       (__int64)v33,
                       (__int64)v34,
                       (__int64)&v29,
                       (__int64)v48);
    if ( EcpListFromIrp >= 0 )
    {
      if ( v29 )
      {
        v25 = v41;
        if ( *v41 )
        {
          if ( (int)EfsRefreshCache(v48, *v41, *a9, a10) >= 0 )
          {
            *v25 = 0LL;
            *a9 = 0LL;
          }
          EcpListFromIrp = 0;
        }
      }
    }
    goto LABEL_41;
  }
  if ( v19 != 4 || (*(_DWORD *)a14 & 0x20000000) == 0 )
LABEL_30:
    EcpListFromIrp = -1073741790;
LABEL_41:
  if ( v33 )
    ExFreePoolWithTag(v33, 0);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
  return (unsigned int)EcpListFromIrp;
}
