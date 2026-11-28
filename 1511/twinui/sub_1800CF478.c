/*
 * XREFs of sub_1800CF478 @ 0x1800CF478
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     sub_1800CF6C0 @ 0x1800CF6C0 (sub_1800CF6C0.c)
 *     sub_1800CF738 @ 0x1800CF738 (sub_1800CF738.c)
 *     sub_1800CF830 @ 0x1800CF830 (sub_1800CF830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF478(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        int a8,
        _QWORD *a9)
{
  _QWORD *v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(_QWORD *, void *, _QWORD *); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  void *retaddr; // [rsp+68h] [rbp+20h]
  __int64 v18; // [rsp+70h] [rbp+28h] BYREF
  __int64 v19; // [rsp+78h] [rbp+30h] BYREF
  __int64 v20; // [rsp+80h] [rbp+38h] BYREF
  __int64 v21; // [rsp+88h] [rbp+40h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  sub_1800CF738(&a9);
  v10 = sub_1800CF830(
          (unsigned int)&a9,
          (unsigned int)&v18,
          (unsigned int)&v19,
          (unsigned int)&v20,
          (__int64)&v21,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 431LL;
LABEL_9:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v15);
    goto LABEL_5;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a9;
  if ( (char *)v12 == (char *)sub_1800CF6C0 )
    v13 = sub_1800CF6C0(a9, &unk_1805F3848, v9);
  else
    v13 = v12(a9, &unk_1805F3848, v9);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 432LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800CF738(&a9);
  return v11;
}
