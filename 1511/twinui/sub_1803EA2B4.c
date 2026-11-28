/*
 * XREFs of sub_1803EA2B4 @ 0x1803EA2B4
 * Callers:
 *     sub_180046210 @ 0x180046210 (sub_180046210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4098 @ 0x1801E4098 (sub_1801E4098.c)
 */

__int64 __fastcall sub_1803EA2B4(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  _QWORD *v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+20h] BYREF

  sub_180046040(a1, &v12, a2);
  v3 = v12;
  if ( v12 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v5 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64 *))v3)(v3, &unk_180600FC0, &v11);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v9);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
        sub_1801E4098(v7, v9);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 193;
    }
    else
    {
      v6 = 190;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v5);
LABEL_9:
    sub_180008184(&v11);
    goto LABEL_10;
  }
  v4 = -2147418113;
  sub_1800E45D0((int)retaddr, 187, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", -2147418113);
LABEL_10:
  sub_180140CD0(&v12);
  return v4;
}
