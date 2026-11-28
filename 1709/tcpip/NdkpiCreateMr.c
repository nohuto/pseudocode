/*
 * XREFs of NdkpiCreateMr @ 0x1C01AB3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     ndkpiCreateCompletionCore @ 0x1C01ADCB8 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // edi
  unsigned __int128 v16; // [rsp+30h] [rbp-48h] BYREF

  v9 = FsbAllocate(qword_1C01EEC90);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 4;
  *(_QWORD *)(v9 + 8) = a3;
  *(_QWORD *)(v9 + 16) = a4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v16 = a4;
    McTemplateK0pqp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MR, (const GUID *)&v16, a1, a2, a4);
  }
  LOBYTE(v10) = a2;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiCreateCompletionCore(v11, v13, *a5, v14);
  }
  return v15;
}
