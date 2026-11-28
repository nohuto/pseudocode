/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C019C798
 * Callers:
 *     NdkpiCreateCompletion @ 0x1C0198BF0 (NdkpiCreateCompletion.c)
 *     NdkpiCreateConnector @ 0x1C0198C00 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1C0198CF0 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1C0198E60 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1C0198F90 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1C01990A0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1C0199190 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1C0199280 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1C0199440 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01995E0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01996F0 (NdkpiCreateSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqpqq @ 0x1C019C1B0 (Template_pqpqq.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  int v6; // esi
  __int64 v8; // r9
  __int64 (__fastcall **v9)(); // rax
  GUID v10; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)v10.Data4 = 0LL;
    *(_QWORD *)&v10.Data1 = v8;
    Template_pqpqq(a4, a2, &v10);
  }
  if ( v6 >= 0 )
  {
    *(_QWORD *)(a3 + 8) = a1;
    switch ( *(_DWORD *)(a3 + 4) )
    {
      case 2:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiQpDispatch;
        break;
      case 3:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiCqDispatch;
        break;
      case 4:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiMrDispatch;
        break;
      case 5:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiMwDispatch;
        break;
      case 6:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiPdDispatch;
        break;
      case 7:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiSharedEndpointDispatch;
        break;
      case 8:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiConnectorDispatch;
        break;
      case 9:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiListenerDispatch;
        break;
      case 0xA:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v9 = NdkpiSrqDispatch;
        break;
      default:
        goto LABEL_24;
    }
    *(_QWORD *)(a3 + 40) = v9;
LABEL_24:
    if ( !a4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
    return;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
  FsbFree();
}
