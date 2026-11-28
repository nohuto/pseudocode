/*
 * XREFs of sub_180100294 @ 0x180100294
 * Callers:
 *     sub_180100240 @ 0x180100240 (sub_180100240.c)
 * Callees:
 *     sub_18009C610 @ 0x18009C610 (sub_18009C610.c)
 *     sub_18009C700 @ 0x18009C700 (sub_18009C700.c)
 *     sub_180100320 @ 0x180100320 (sub_180100320.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180100294(_DWORD *a1, _QWORD *a2)
{
  _QWORD ***v4; // rax
  _QWORD **v5; // rbx
  volatile signed __int32 *v6; // rcx
  __int64 (__fastcall *v7)(__int64, _DWORD *, _QWORD *); // rdi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  volatile signed __int32 *v11; // [rsp+48h] [rbp+10h] BYREF
  _QWORD **v12; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (_QWORD ***)sub_180100320(&v11);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v11;
  v12 = v5;
  if ( v11 )
  {
    v11 = 0LL;
    sub_18009C700(v6);
  }
  if ( v5 )
  {
    v7 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v5;
    if ( v7 == sub_18009C610 )
      v8 = sub_18009C610((__int64)v5, a1, a2);
    else
      v8 = v7((__int64)v5, a1, a2);
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  sub_18013625C(&v12);
  return v9;
}
