/*
 * XREFs of NdkpiCompleteConnect @ 0x1C018F900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppp @ 0x1C0192998 (Template_ppp.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  _QWORD *v10; // rax
  int v11; // ecx
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v10 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  v12 = v10;
  if ( !v10 )
    return 3221225626LL;
  *v10 = a4;
  v10[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
    Template_ppp(v11, (unsigned int)&NDKPI_COMPLETE_CONNECT, (unsigned int)&v17, a1, a3, a5, a5, 0LL);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
          NdkpiRequestCompletion,
          v12);
  v16 = v14;
  if ( v14 != 259 )
  {
    LOBYTE(v15) = 1;
    ndkpiRequestCompletionCore(v12, v14, v15);
  }
  return v16;
}
