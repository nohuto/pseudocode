/*
 * XREFs of sub_18027D314 @ 0x18027D314
 * Callers:
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 *     sub_18027C860 @ 0x18027C860 (sub_18027C860.c)
 *     sub_18027C9D0 @ 0x18027C9D0 (sub_18027C9D0.c)
 *     sub_18027CB60 @ 0x18027CB60 (sub_18027CB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B508 @ 0x18027B508 (sub_18027B508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027D314(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF

  v11 = a1;
  *a3 = 0uLL;
  v12 = 0LL;
  sub_180008184(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &unk_18061F4E0, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = sub_18027B508(&v12, &v11);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v11 + 64LL))(v11, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 517;
    }
    else
    {
      v8 = 516;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_9:
    sub_180008184(&v11);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 513, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_10:
  sub_180008184(&v12);
  return v6;
}
