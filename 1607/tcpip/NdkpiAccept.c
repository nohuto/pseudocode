/*
 * XREFs of NdkpiAccept @ 0x1C018EE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppqqppq @ 0x1C0193124 (Template_ppqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C0193B34 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  _QWORD *v14; // rax
  int v15; // edx
  int v16; // ecx
  _QWORD *v17; // rbx
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // edi
  _QWORD v24[2]; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = (_QWORD *)FsbAllocate(qword_1C01C8970, a2);
  v17 = v14;
  if ( !v14 )
    return 3221225626LL;
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v24[0] = a10;
    v19 = a4;
    v24[1] = 0LL;
    Template_ppqqppq(v16, v15, (unsigned int)v24, a1, a2, a3, a4, a8, a10, a6);
  }
  else
  {
    v19 = a4;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v19,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v17);
  v22 = v20;
  if ( v20 != 259 )
  {
    LOBYTE(v21) = 1;
    ndkpiRequestCompletionCore(v17, v20, v21);
  }
  return v22;
}
