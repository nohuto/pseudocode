/*
 * XREFs of NdkpiConnectWithSharedEndpoint @ 0x1C018FCC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppqbqbqqppq @ 0x1C0193014 (Template_ppqbqbqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiConnectWithSharedEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  int v13; // ecx
  _QWORD *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // edi
  _QWORD v22[2]; // [rsp+88h] [rbp-60h] BYREF

  v14 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a10;
  v14[1] = a11;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v22[0] = a11;
    v22[1] = 0LL;
    v16 = a4;
    Template_ppqbqbqqppq(
      v13,
      (unsigned int)&NDKPI_CONNECT_SHARED_ENDPOINT,
      (unsigned int)v22,
      a1,
      a2,
      0,
      0LL,
      a5,
      a4,
      a6,
      a7,
      a11,
      a3,
      a9);
  }
  else
  {
    v16 = a4;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          v16,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiRequestCompletion,
          v14);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiRequestCompletionCore(v14, v17, v18);
  }
  return v19;
}
