/*
 * XREFs of sub_180511D18 @ 0x180511D18
 * Callers:
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180511BE4 @ 0x180511BE4 (sub_180511BE4.c)
 */

__int64 __fastcall sub_180511D18(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  volatile signed __int32 **v5; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-10h] BYREF

  v5 = (volatile signed __int32 **)sub_180511BE4(&v11, a4);
  dwindex = *v5;
  *v5 = 0LL;
  v7 = v11;
  v12 = dwindex;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = sub_1800F16B0(2, 0, CurrentThreadId, 166, (__int64)dwindex, a3);
  sub_18013290C(&v12);
  return v9;
}
