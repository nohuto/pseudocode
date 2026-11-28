/*
 * XREFs of WfpAleClassify @ 0x1C005753C
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007CCC4 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A74B4 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  unsigned int v10; // eax
  __int64 v12; // r8
  const char *v13; // rdx
  __int64 v14; // rax
  void (__fastcall *v15)(unsigned __int16 *, _QWORD); // rax
  __int64 v16; // rax

  v6 = 0LL;
  v9 = a1;
  if ( a4 )
  {
    *(_DWORD *)a6 = 4097;
  }
  else
  {
    v10 = KfdClassify(*a1, a1, a2, a3, 0LL, a6);
    if ( v10 )
    {
      v12 = v10;
      v13 = "KfdClassify";
      goto LABEL_12;
    }
    a1 = *(unsigned __int16 **)(a2 + 104);
    if ( a1 && *((_BYTE *)a1 + 73) )
    {
      if ( a5 )
        *a5 = 1;
      if ( !*((_DWORD *)a1 + 2) )
        a1 = (unsigned __int16 *)*((_QWORD *)a1 + 41);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 19, 0xFFFFFFFF) == 1 )
      {
        v15 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 73) = 0;
        v15(a1, 0LL);
      }
      v12 = 259LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v12 = 3221225506LL;
LABEL_11:
  v13 = "WfpAleClassify";
LABEL_12:
  v14 = WfpReportSysErrorAsNtStatus(a1, v13, v12);
  v6 = v14;
  if ( v14 && (_DWORD)v14 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, (_DWORD)v9, a2, a3, 0, a6);
    goto LABEL_7;
  }
LABEL_6:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
  {
    if ( a3 )
      v16 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v16 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v16);
  }
LABEL_7:
  if ( v6 )
    WfpReportError(v6, "WfpAleClassify");
  return v6;
}
