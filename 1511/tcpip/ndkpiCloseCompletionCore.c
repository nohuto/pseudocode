/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C0184270
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C017FC30 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C017FC40 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C017FCF0 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C017FDB0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C017FE60 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C017FF10 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C017FFC0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C0180070 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C0180120 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01801D0 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C0117474 (Template_pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      Template_pq(a1, &NDKPI_CLOSE_COMPLETION, &v5);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}
