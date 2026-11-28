/*
 * XREFs of NdkpiCreateCq @ 0x1C0180A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqpxhp @ 0x1C0183E04 (Template_pqpxhp.c)
 *     ndkpiCreateCompletionCore @ 0x1C0184308 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int16 v16; // ax
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // ebx
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF

  v12 = FsbAllocate(qword_1C01B7940);
  LODWORD(v13) = 0;
  v14 = v12;
  if ( !v12 )
    return 3221225626LL;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    if ( a5 )
      v16 = *((_WORD *)a5 + 4);
    else
      LOBYTE(v16) = 0;
    if ( a5 )
      v13 = *a5;
    v20[1] = 0LL;
    v20[0] = a7;
    Template_pqpxhp(v13, 0, (unsigned int)v20, a1, a2, a4, v13, v16, a7);
  }
  *(_QWORD *)(v14 + 8) = a6;
  *(_DWORD *)v14 = 3;
  *(_QWORD *)(v14 + 16) = a7;
  *(_QWORD *)(v14 + 24) = a3;
  *(_QWORD *)(v14 + 32) = a4;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v14,
          a5,
          NdkpiCreateCompletion,
          v14,
          a8);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiCreateCompletionCore(v14, v17, *a8, v18);
  }
  return v19;
}
