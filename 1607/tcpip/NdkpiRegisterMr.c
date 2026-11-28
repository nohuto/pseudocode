/*
 * XREFs of NdkpiRegisterMr @ 0x1C0192030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppxqp @ 0x1C01932A4 (Template_ppxqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v10; // edx
  int v11; // ecx
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF

  v12 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  if ( !v12 )
    return 3221225626LL;
  *v12 = a5;
  v12[1] = a6;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
    Template_ppxqp(v11, v10, (unsigned int)&v17, a1, a2, a3, a4, a6, a6, 0LL);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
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
