/*
 * XREFs of NdkpiModifySrq @ 0x1C0191BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqp @ 0x1C019353C (Template_pqqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r14d
  _QWORD *v9; // rax
  int v10; // ecx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF

  v8 = a2;
  v9 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v16[1] = 0LL;
    v16[0] = a5;
    Template_pqqp(v10, (unsigned int)&NDKPI_MODIFY_SRQ, (unsigned int)v16, a1, v8, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                               + 16LL))(
          a1,
          v8,
          a3,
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
