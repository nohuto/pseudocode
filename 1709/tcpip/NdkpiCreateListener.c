/*
 * XREFs of NdkpiCreateListener @ 0x1C01AB2A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp @ 0x1C01A8E18 (McTemplateK0ppp.c)
 *     ndkpiCreateCompletionCore @ 0x1C01ADCB8 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  v10 = FsbAllocate(qword_1C01EEC90);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *(_DWORD *)v10 = 9;
  *(_QWORD *)(v10 + 8) = a4;
  *(_QWORD *)(v10 + 16) = a5;
  *(_QWORD *)(v10 + 24) = a2;
  *(_QWORD *)(v10 + 32) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0ppp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_LISTENER, &v16, a1, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          NdkpiConnectEventCallback,
          v11,
          NdkpiCreateCompletion,
          v11,
          a6);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiCreateCompletionCore(v11, v13, *a6, v14);
  }
  return v15;
}
