/*
 * XREFs of sub_18027D434 @ 0x18027D434
 * Callers:
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B508 @ 0x18027B508 (sub_18027B508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027D434(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = a1;
  *a3 = 0LL;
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
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 56LL))(v11, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 532;
    }
    else
    {
      v8 = 531;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_9:
    sub_180008184(&v11);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 528, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_10:
  sub_180008184(&v12);
  return v6;
}
