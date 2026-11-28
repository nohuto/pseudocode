/*
 * XREFs of sub_1802CF504 @ 0x1802CF504
 * Callers:
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CF148 @ 0x1802CF148 (sub_1802CF148.c)
 */

__int64 __fastcall sub_1802CF504(__int64 a1)
{
  DWORD CurrentThreadId; // ebp
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // rsi
  int v5; // ebx
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0;
  *(_QWORD *)&v7 = &v8;
  *((_QWORD *)&v7 + 1) = a1;
  CurrentThreadId = GetCurrentThreadId();
  v2 = (volatile signed __int32 **)sub_1802CF148(&v9, &v7);
  dwindex = *v2;
  *v2 = 0LL;
  v4 = v9;
  v10 = dwindex;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = sub_1800F16B0(0, 32, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  result = v8;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return result;
}
