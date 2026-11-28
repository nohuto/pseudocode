/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01ADC10
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C01AA240 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C01AA260 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01AA320 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01AA3F0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01AA4B0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01AA570 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AA630 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AA6F0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AA7B0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01AA870 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v5);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}
