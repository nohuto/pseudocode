/*
 * XREFs of sub_18050C6FC @ 0x18050C6FC
 * Callers:
 *     sub_18050F7B8 @ 0x18050F7B8 (sub_18050F7B8.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C358 @ 0x18050C358 (sub_18050C358.c)
 */

__int64 __fastcall sub_18050C6FC(__int64 a1, int a2, _QWORD *a3, __int64 *a4)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v8; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-10h] BYREF

  v6 = (volatile signed __int32 **)sub_18050C358(&v12, a4);
  dwindex = *v6;
  *v6 = 0LL;
  v8 = v12;
  v13 = dwindex;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = sub_1800F16B0(2, 0, CurrentThreadId, a2, (__int64)dwindex, a3);
  sub_18013290C(&v13);
  return v10;
}
