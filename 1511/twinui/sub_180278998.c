/*
 * XREFs of sub_180278998 @ 0x180278998
 * Callers:
 *     sub_1802761D0 @ 0x1802761D0 (sub_1802761D0.c)
 * Callees:
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180279F88 @ 0x180279F88 (sub_180279F88.c)
 */

__int64 __fastcall sub_180278998(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  unsigned __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)(a1 + 584) = a4;
  *(_OWORD *)(a1 + 592) = *(_OWORD *)a3;
  if ( a2 )
    v8 = *a2;
  else
    v8 = __PAIR64__(*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4), *(_DWORD *)(a3 + 8) - *(_DWORD *)a3);
  v14[0] = v8;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a6 + 80LL))(a6);
  v10 = sub_180279F88(a1, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2454;
LABEL_8:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v10);
    return v11;
  }
  v10 = sub_18007B850((_QWORD *)a1, (__int64 *)v14, a5, a6, a7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2455;
    goto LABEL_8;
  }
  return v11;
}
