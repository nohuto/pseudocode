/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C01918C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqp @ 0x1C019353C (Template_pqqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r14d
  _QWORD *v9; // rax
  int v10; // ecx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  _QWORD v17[2]; // [rsp+40h] [rbp-48h] BYREF

  v8 = a2;
  v9 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  v12 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v17[1] = 0LL;
    v17[0] = a5;
    Template_pqqp(v10, (unsigned int)&NDKPI_INITIALIZE_FAST_REGISTER_MR, (unsigned int)v17, a1, v8, a3, a5);
  }
  LOBYTE(v11) = a3;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                                + 32LL))(
          a1,
          v8,
          v11,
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
