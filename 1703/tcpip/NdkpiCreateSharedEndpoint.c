/*
 * XREFs of NdkpiCreateSharedEndpoint @ 0x1C01995E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqbp @ 0x1C019C118 (Template_pqbp.c)
 *     ndkpiCreateCompletionCore @ 0x1C019C798 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateSharedEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rbx
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // edi
  _QWORD v17[2]; // [rsp+40h] [rbp-58h] BYREF

  v10 = FsbAllocate(qword_1C01DD9A0);
  v12 = v10;
  if ( !v10 )
    return 3221225626LL;
  *(_DWORD *)v10 = 7;
  *(_QWORD *)(v10 + 8) = a4;
  *(_QWORD *)(v10 + 16) = a5;
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v17[1] = 0LL;
    v17[0] = a5;
    Template_pqbp(v11, (unsigned int)&NDKPI_CREATE_SHARED_ENDPOINT, (unsigned int)v17, a1, a3, a2, a5);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          NdkpiCreateCompletion,
          v12,
          a6);
  v16 = v14;
  if ( v14 != 259 )
  {
    LOBYTE(v15) = 1;
    ndkpiCreateCompletionCore(v12, v14, *a6, v15);
  }
  return v16;
}
