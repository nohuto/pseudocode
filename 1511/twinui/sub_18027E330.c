/*
 * XREFs of sub_18027E330 @ 0x18027E330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027E330(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 == 2 )
  {
    v6 = *(_QWORD *)(a1 + 296);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 56LL))(*(_QWORD *)(a1 + 296));
    v7 = *(_QWORD *)(a1 + 304);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 64LL))(*(_QWORD *)(a1 + 304));
    v12 = 0LL;
    sub_180008184(&v12);
    v12 = 0LL;
    v8 = sub_180024B24((IUnknown *)(a1 - 104), 2, qword_1806B1378, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, a3);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_18065AF10, 2);
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 1213;
    }
    else
    {
      v9 = 1212;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v8);
LABEL_15:
    sub_180008184(&v12);
    return v5;
  }
  v5 = -2147024809;
  sub_1800E45D0((int)retaddr, 1198, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", -2147024809);
  return v5;
}
