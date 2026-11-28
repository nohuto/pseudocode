/*
 * XREFs of NdkpiCreateConnector @ 0x1C01AB040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C01A8DA8 (McTemplateK0pp.c)
 *     ndkpiCreateCompletionCore @ 0x1C01ADCB8 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // edi
  GUID v14; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C01EEC90);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 8;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v14.Data1 = a3;
    *(_QWORD *)v14.Data4 = 0LL;
    McTemplateK0pp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, &v14, a1, a3);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v13 = v11;
  if ( v11 != 259 )
  {
    LOBYTE(v12) = 1;
    ndkpiCreateCompletionCore(v9, v11, *a4, v12);
  }
  return v13;
}
