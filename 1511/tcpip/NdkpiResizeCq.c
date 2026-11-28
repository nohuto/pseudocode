/*
 * XREFs of NdkpiResizeCq @ 0x1C0182BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01844B4 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ecx
  _QWORD *v9; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ebx
  GUID v14; // [rsp+30h] [rbp-48h] BYREF

  v9 = (_QWORD *)FsbAllocate(qword_1C01B7940);
  if ( !v9 )
    return 3221225626LL;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a4;
    Template_pqp(v8, &NDKPI_RESIZE_CQ, &v14, a1, a2, a4);
  }
  *v9 = a3;
  v9[1] = a4;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v9);
  v13 = v11;
  if ( v11 != 259 )
  {
    LOBYTE(v12) = 1;
    ndkpiRequestCompletionCore(v9, v11, v12);
  }
  return v13;
}
