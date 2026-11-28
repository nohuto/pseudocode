/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C01ADCB8
 * Callers:
 *     NdkpiCreateCompletion @ 0x1C01AB020 (NdkpiCreateCompletion.c)
 *     NdkpiCreateConnector @ 0x1C01AB040 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1C01AB130 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1C01AB2A0 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1C01AB3D0 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1C01AB4E0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1C01AB5D0 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1C01AB6C0 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01AB890 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01ABA40 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01ABB60 (NdkpiCreateSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq @ 0x1C01A9844 (McTemplateK0pqpqq.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // esi
  __int64 v8; // r9
  __int64 (__fastcall **v9)(); // rax
  GUID v10; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)v10.Data4 = 0LL;
    *(_QWORD *)&v10.Data1 = v8;
    McTemplateK0pqpqq(&MICROSOFT_TCPIP_PROVIDER_Context, a2, &v10);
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
  FsbFree(a1);
}
