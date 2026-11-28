/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1C01907B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqqqqpp @ 0x1C0192ADC (Template_ppppqqqqpp.c)
 *     ndkpiCreateCompletionCore @ 0x1C0193988 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edi
  _QWORD v23[2]; // [rsp+80h] [rbp-68h] BYREF

  v14 = FsbAllocate(qword_1C01C8970, a2);
  v16 = v14;
  if ( !v14 )
    return 3221225626LL;
  *(_DWORD *)v14 = 2;
  *(_QWORD *)(v14 + 8) = a9;
  *(_QWORD *)(v14 + 16) = a10;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v23[0] = a10;
    v23[1] = 0LL;
    v18 = a5;
    Template_ppppqqqqpp(
      v15,
      (unsigned int)&NDKPI_CREATE_QP_SRQ,
      (unsigned int)v23,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v18 = a5;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v18,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v16,
          a11);
  v21 = v19;
  if ( v19 != 259 )
  {
    LOBYTE(v20) = 1;
    ndkpiCreateCompletionCore(v16, v19, *a11, v20);
  }
  return v21;
}
