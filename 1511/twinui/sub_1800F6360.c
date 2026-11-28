/*
 * XREFs of sub_1800F6360 @ 0x1800F6360
 * Callers:
 *     sub_1800F6090 @ 0x1800F6090 (sub_1800F6090.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F5EA0 @ 0x1800F5EA0 (sub_1800F5EA0.c)
 *     sub_1801014C0 @ 0x1801014C0 (sub_1801014C0.c)
 *     sub_180101668 @ 0x180101668 (sub_180101668.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6360(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, int a4)
{
  int (__fastcall **v4)(_QWORD, void *, __int64 *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 (__fastcall *v11)(__int64, int (__fastcall ***)(_QWORD, void *, __int64 *), unsigned int); // rdi
  int v12; // eax
  int v14; // edx
  int v15; // r9d
  int v16; // r9d
  int v17; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[320]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = *a2;
  v22 = a2;
  v19 = a4;
  v7 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), int *))v4[8])(a2, &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 133;
LABEL_14:
    v15 = v7;
LABEL_16:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v15);
    return v8;
  }
  if ( !v21 )
  {
    v8 = -2147024809;
    v14 = 134;
    v15 = -2147024809;
    goto LABEL_16;
  }
  v7 = sub_1800F5EA0(a1, (__int64)a2, &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 137;
    goto LABEL_14;
  }
  if ( v20 )
  {
    v8 = -2147024809;
    v14 = 138;
    v15 = -2147024809;
    goto LABEL_16;
  }
  sub_1801014C0(v23, v9, &v22, &v19);
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805F5658, &stru_1805F5658, &ppvOut);
  v8 = v10;
  if ( v10 < 0 )
  {
    v16 = v10;
    v17 = 143;
LABEL_21:
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v16);
    goto LABEL_10;
  }
  v11 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, void *, __int64 *), unsigned int))(*(_QWORD *)ppvOut + 24LL);
  if ( v11 == sub_1800E3840 )
    v12 = sub_1800E3840((__int64)ppvOut, a2, 2u);
  else
    v12 = v11((__int64)ppvOut, a2, 2u);
  v8 = v12;
  if ( v12 < 0 )
  {
    v16 = v12;
    v17 = 144;
    goto LABEL_21;
  }
  sub_18010D850(v23, 0LL);
  v8 = 0;
LABEL_10:
  sub_1800CA7D0((__int64 *)&ppvOut);
  sub_180101668(v23);
  return v8;
}
