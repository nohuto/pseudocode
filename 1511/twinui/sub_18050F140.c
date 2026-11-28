/*
 * XREFs of sub_18050F140 @ 0x18050F140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D7B4 @ 0x18050D7B4 (sub_18050D7B4.c)
 */

__int64 __fastcall sub_18050F140(__int64 a1, __int64 a2)
{
  bool v2; // zf
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // r9d
  __int128 v8; // xmm0
  __int64 v9; // rdi
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[20]; // [rsp+28h] [rbp-48h] BYREF
  char v14; // [rsp+3Ch] [rbp-34h]
  __int128 v15; // [rsp+40h] [rbp-30h]
  __int128 v16; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 56) == 0LL;
  v12 = a2;
  if ( v2 )
  {
    v5 = -2147019873;
    v6 = 566;
    v7 = -2147019873;
LABEL_8:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
    return v5;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), &v16);
  if ( sub_1800DA6B4(&v16, &v12) )
  {
    *(_DWORD *)v13 = 5;
    v14 = 1;
    *(_OWORD *)&v13[4] = v16;
    v8 = *(_OWORD *)v13;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 56);
    v12 = a2;
    v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, v13, &v12);
  }
  v15 = v8;
  v10 = sub_18050D7B4(a1 - 40, v8);
  v5 = v10;
  if ( v10 < 0 )
  {
    v7 = v10;
    v6 = 579;
    goto LABEL_8;
  }
  return v5;
}
