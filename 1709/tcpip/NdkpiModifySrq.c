/*
 * XREFs of NdkpiModifySrq @ 0x1C01ACDC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp @ 0x1C01A99A4 (McTemplateK0pqqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01ADE74 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  v9 = (_QWORD *)FsbAllocate(qword_1C01EEC90);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v15, a1, a2, a3, a5);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                               + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v10);
  v14 = v12;
  if ( v12 != 259 )
  {
    LOBYTE(v13) = 1;
    ndkpiRequestCompletionCore(v10, v12, v13);
  }
  return v14;
}
