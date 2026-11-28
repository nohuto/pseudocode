/*
 * XREFs of sub_1805182E0 @ 0x1805182E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805182E0(__int64 a1, volatile signed __int32 *a2, int a3, _QWORD *a4)
{
  bool v7; // bl
  int v8; // ebx
  int v9; // r9d
  int v10; // edx
  __int64 (__fastcall ***v11)(_QWORD, _DWORD *, _QWORD *); // rdi
  int v12; // eax
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v7 = a3 == 1;
  if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 24)) )
  {
    if ( v7 )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 32))(
             *(_QWORD *)(a1 + 32),
             &dword_1805EEBD0,
             a4);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 280;
LABEL_17:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v9);
    }
  }
  else if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 32)) )
  {
    if ( v7 )
      v11 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 40);
    else
      v11 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 24);
    v12 = (**v11)(v11, &dword_1805EEBD0, a4);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = v12;
      v10 = 284;
      goto LABEL_17;
    }
  }
  else if ( v7 )
  {
    return 0;
  }
  else
  {
    v13 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 32))(
            *(_QWORD *)(a1 + 32),
            &dword_1805EEBD0,
            a4);
    v8 = v13;
    if ( v13 < 0 )
    {
      v9 = v13;
      v10 = 289;
      goto LABEL_17;
    }
  }
  return (unsigned int)v8;
}
