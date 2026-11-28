/*
 * XREFs of sub_1802F3E98 @ 0x1802F3E98
 * Callers:
 *     sub_1802F3A00 @ 0x1802F3A00 (sub_1802F3A00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F33AC @ 0x1802F33AC (sub_1802F33AC.c)
 */

__int64 __fastcall sub_1802F3E98(volatile signed __int32 *a1)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // r14
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  sub_180007414(&v8);
  v8 = a1;
  sub_180007414(&v8);
  v2 = (volatile signed __int32 **)sub_1802F33AC(&v9, &v8);
  dwindex = *v2;
  *v2 = 0LL;
  v4 = v9;
  v8 = dwindex;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v8);
  if ( a1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 16LL))(a1);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return v6;
}
