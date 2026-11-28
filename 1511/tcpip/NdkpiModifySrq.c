/*
 * XREFs of NdkpiModifySrq @ 0x1C0182530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqqp @ 0x1C0183EBC (Template_pqqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01844B4 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _QWORD *v9; // rax
  int v10; // ecx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF

  v9 = (_QWORD *)FsbAllocate(qword_1C01B7940);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    v16[1] = 0LL;
    v16[0] = a5;
    Template_pqqp(v10, (unsigned int)&NDKPI_MODIFY_SRQ, (unsigned int)v16, a1, a2, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                               + 16LL))(
          a1,
          a2,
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
