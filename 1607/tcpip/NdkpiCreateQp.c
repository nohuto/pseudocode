/*
 * XREFs of NdkpiCreateQp @ 0x1C01905F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqqqqpp @ 0x1C0192ADC (Template_ppppqqqqpp.c)
 *     ndkpiCreateCompletionCore @ 0x1C0193988 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // edi
  _QWORD v24[2]; // [rsp+88h] [rbp-60h] BYREF

  v13 = FsbAllocate(qword_1C01C8970, a2);
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 2;
  *(_QWORD *)(v13 + 8) = a10;
  *(_QWORD *)(v13 + 16) = a11;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v24[0] = a11;
    v17 = a2;
    v24[1] = 0LL;
    Template_ppppqqqqpp(v14, (unsigned int)&NDKPI_CREATE_QP, (unsigned int)v24, a1, a2, a3, a4, a5, a6, a7, a8, a11, 0);
  }
  else
  {
    v17 = a2;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v17,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v15,
          a12);
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiCreateCompletionCore(v15, v18, *a12, v19);
  }
  return v20;
}
