/*
 * XREFs of sub_1803F546C @ 0x1803F546C
 * Callers:
 *     sub_1803F3500 @ 0x1803F3500 (sub_1803F3500.c)
 *     sub_1803F5950 @ 0x1803F5950 (sub_1803F5950.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F53BC @ 0x1803F53BC (sub_1803F53BC.c)
 */

__int64 __fastcall sub_1803F546C(int a1, _QWORD *a2)
{
  volatile signed __int32 **v3; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v5; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = (volatile signed __int32 **)sub_1803F53BC(&v9, a2);
  dwindex = *v3;
  *v3 = 0LL;
  v5 = v9;
  v10 = dwindex;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1800F16B0(a1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v7;
}
