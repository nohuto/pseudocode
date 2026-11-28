/*
 * XREFs of NdkpiDeregisterMr @ 0x1C0190BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pp @ 0x1C0192928 (Template_pp.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // edi
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF

  v6 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  v8 = v6;
  if ( !v6 )
    return 3221225626LL;
  *v6 = a2;
  v6[1] = a3;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v13[0] = a3;
    v13[1] = 0LL;
    Template_pp(v7, &NDKPI_DEREGISTER_MR, v13);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiRequestCompletion,
          v8);
  v12 = v10;
  if ( v10 != 259 )
  {
    LOBYTE(v11) = 1;
    ndkpiRequestCompletionCore(v8, v10, v11);
  }
  return v12;
}
