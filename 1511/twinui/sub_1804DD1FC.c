/*
 * XREFs of sub_1804DD1FC @ 0x1804DD1FC
 * Callers:
 *     sub_1804DE700 @ 0x1804DE700 (sub_1804DE700.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DD1FC(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v12; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp+28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 208);
  v14 = 0LL;
  sub_180008184(&v14);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v6 = v14;
    sub_180008184((__int64 *)&v13);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v6 + 56LL))(
           v6,
           &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1437, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v7);
LABEL_12:
      sub_180008184((__int64 *)&v13);
      goto LABEL_13;
    }
    v12 = 0LL;
    sub_180008184(&v12);
    v8 = (**v13)(v13, &unk_1806A8420, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 48LL))(v12, a2);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v9 = 1441;
    }
    else
    {
      v9 = 1440;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v8);
LABEL_11:
    sub_180008184(&v12);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 1434, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v4);
LABEL_13:
  sub_180008184(&v14);
  return v5;
}
