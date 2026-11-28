/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C01ACAA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp @ 0x1C01A99A4 (McTemplateK0pqqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01ADE74 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  unsigned __int128 v16; // [rsp+40h] [rbp-48h] BYREF

  v9 = (_QWORD *)FsbAllocate(qword_1C01EEC90);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v16 = a5;
    McTemplateK0pqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      (const GUID *)&v16,
      a1,
      a2,
      a3,
      a5);
  }
  LOBYTE(v10) = a3;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                                + 32LL))(
          a1,
          a2,
          v10,
          NdkpiRequestCompletion,
          v11);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiRequestCompletionCore(v11, v13, v14);
  }
  return v15;
}
