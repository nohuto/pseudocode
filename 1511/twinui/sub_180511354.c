/*
 * XREFs of sub_180511354 @ 0x180511354
 * Callers:
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180516360 @ 0x180516360 (sub_180516360.c)
 */

__int64 __fastcall sub_180511354(_QWORD *a1, int a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  v2 = a1[9];
  v14 = 0LL;
  sub_180008184(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 152LL))(v2, &unk_180625D10, &v14);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v6 = a1[13];
    v7 = a1[10];
    v11 = -1LL;
    v12 = -1LL;
    v8 = sub_180516360(v7, v6, a2, v15, (__int64)&v10);
    v5 = v8;
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v10);
      v5 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 1619, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v8);
    }
    sub_1800C57DC((__int64)&v10);
  }
  sub_180008184(&v14);
  return (unsigned int)v5;
}
