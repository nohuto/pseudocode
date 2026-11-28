/*
 * XREFs of NdkpiConnect @ 0x1C018FA10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppqbqbqqppq @ 0x1C0193014 (Template_ppqbqbqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v14; // ecx
  _QWORD *v15; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // edi
  _QWORD v23[2]; // [rsp+90h] [rbp-68h] BYREF

  v15 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  if ( !v15 )
    return 3221225626LL;
  *v15 = a11;
  v15[1] = a12;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v23[0] = a12;
    v17 = a3;
    v23[1] = 0LL;
    Template_ppqbqbqqppq(
      v14,
      (unsigned int)&NDKPI_CONNECT,
      (unsigned int)v23,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0,
      a10);
  }
  else
  {
    v17 = a3;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v17,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v15);
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiRequestCompletionCore(v15, v18, v19);
  }
  return v20;
}
