/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1C01AB890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp @ 0x1C01A8F48 (McTemplateK0ppppqqqqpp.c)
 *     ndkpiCreateCompletionCore @ 0x1C01ADCB8 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // edi
  GUID v22; // [rsp+80h] [rbp-68h] BYREF

  v14 = FsbAllocate(qword_1C01EEC90);
  v15 = v14;
  if ( !v14 )
    return 3221225626LL;
  *(_DWORD *)v14 = 2;
  *(_QWORD *)(v14 + 8) = a9;
  *(_QWORD *)(v14 + 16) = a10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a10;
    *(_QWORD *)v22.Data4 = 0LL;
    v17 = a5;
    McTemplateK0ppppqqqqpp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v22,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v17 = a5;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v17,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v15,
          a11);
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiCreateCompletionCore(v15, v18, *a11, v19);
  }
  return v20;
}
