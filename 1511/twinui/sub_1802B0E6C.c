/*
 * XREFs of sub_1802B0E6C @ 0x1802B0E6C
 * Callers:
 *     sub_1802B0980 @ 0x1802B0980 (sub_1802B0980.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0854 @ 0x1802B0854 (sub_1802B0854.c)
 */

__int64 __fastcall sub_1802B0E6C(__int64 a1, __int64 a2, _DWORD *a3)
{
  DWORD CurrentThreadId; // ebp
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v6; // rsi
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+68h] [rbp+10h] BYREF

  v9 = a1;
  DWORD2(v8) = *a3;
  *(_QWORD *)&v8 = a2;
  CurrentThreadId = GetCurrentThreadId();
  v4 = (volatile signed __int32 **)sub_1802B0854(&v9, &v8);
  dwindex = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = dwindex;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_1800F16B0(0, 2, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  return sub_18013290C(&v10);
}
