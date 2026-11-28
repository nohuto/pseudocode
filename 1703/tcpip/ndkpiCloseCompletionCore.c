/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C019C6F8
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C0197E50 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C0197E60 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C0197F20 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C0197FE0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01980A0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C0198160 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C0198220 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01982E0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01983A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C0198460 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      Template_pq(a1, &NDKPI_CLOSE_COMPLETION, &v5);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree();
  }
  return result;
}
