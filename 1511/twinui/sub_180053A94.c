/*
 * XREFs of sub_180053A94 @ 0x180053A94
 * Callers:
 *     sub_180053A10 @ 0x180053A10 (sub_180053A10.c)
 * Callees:
 *     sub_180053B18 @ 0x180053B18 (sub_180053B18.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180053A94(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rax
  __int64 dwindex; // rbx
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = (__int64 *)sub_180053B18(&v11, a4);
  dwindex = *v4;
  *v4 = 0LL;
  v6 = v11;
  v10[0] = dwindex;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = sub_1800F16B0(3, 0, CurrentThreadId, 2000, dwindex, APTTYPE_STA);
  sub_18013290C(v10);
  return v8;
}
