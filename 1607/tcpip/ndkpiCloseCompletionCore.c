/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01938F0
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C018F2B0 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C018F2C0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C018F370 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C018F430 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C018F4E0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C018F590 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C018F640 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C018F6F0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C018F7A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C018F850 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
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
