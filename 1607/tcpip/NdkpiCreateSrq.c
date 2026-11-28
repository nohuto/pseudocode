/*
 * XREFs of NdkpiCreateSrq @ 0x1C0190A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqpxhp @ 0x1C0193828 (Template_pqqqpxhp.c)
 *     ndkpiCreateCompletionCore @ 0x1C0193988 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int16 v17; // ax
  unsigned int v18; // esi
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edi
  _QWORD v23[2]; // [rsp+68h] [rbp-60h] BYREF

  v12 = a2;
  v13 = FsbAllocate(qword_1C01C8970, a2);
  LODWORD(v14) = 0;
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 10;
  *(_QWORD *)(v13 + 8) = a8;
  *(_QWORD *)(v13 + 24) = a5;
  *(_QWORD *)(v13 + 16) = a9;
  *(_QWORD *)(v13 + 32) = a6;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    if ( a7 )
      v17 = *((_WORD *)a7 + 4);
    else
      LOBYTE(v17) = 0;
    if ( a7 )
      v14 = *a7;
    v23[0] = a9;
    v18 = a4;
    v23[1] = 0LL;
    Template_pqqqpxhp(v14, 0, (unsigned int)v23, a1, v12, a3, a4, a6, v14, v17, a9);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          v12,
          a3,
          v18,
          NdkpiSrqNotificationCallback,
          v15,
          a7,
          NdkpiCreateCompletion,
          v15,
          a10);
  v21 = v19;
  if ( v19 != 259 )
  {
    LOBYTE(v20) = 1;
    ndkpiCreateCompletionCore(v15, v19, *a10, v20);
  }
  return v21;
}
