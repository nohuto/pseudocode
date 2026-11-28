/*
 * XREFs of NdkpiCreateMr @ 0x1C0190320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     ndkpiCreateCompletionCore @ 0x1C0193988 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rbx
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // edi
  unsigned __int128 v17; // [rsp+30h] [rbp-48h] BYREF

  v8 = a2;
  v9 = FsbAllocate(qword_1C01C8970, a2);
  v12 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 4;
  *(_QWORD *)(v9 + 8) = a3;
  *(_QWORD *)(v9 + 16) = a4;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v17 = a4;
    Template_pqp(v11, &NDKPI_CREATE_MR, (const GUID *)&v17, a1, v8, a4);
  }
  LOBYTE(v10) = v8;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v12,
          a5);
  v16 = v14;
  if ( v14 != 259 )
  {
    LOBYTE(v15) = 1;
    ndkpiCreateCompletionCore(v12, v14, *a5, v15);
  }
  return v16;
}
