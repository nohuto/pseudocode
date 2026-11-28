/*
 * XREFs of sub_1802C0F50 @ 0x1802C0F50
 * Callers:
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C04F4 @ 0x1802C04F4 (sub_1802C04F4.c)
 *     sub_1802C0D54 @ 0x1802C0D54 (sub_1802C0D54.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C0F50(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING v9; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  int v15; // [rsp+58h] [rbp+28h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, const IID *, __int64); // [rsp+68h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v15 )
    {
      if ( v15 != 1 )
        return 2147500033LL;
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      v10 = sub_1802C0D54(v9, a2, &v16);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 254;
LABEL_10:
        sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v10);
        goto LABEL_17;
      }
      v10 = (**v16)(v16, &iid, a3);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 255;
        goto LABEL_10;
      }
LABEL_17:
      sub_180008184((__int64 *)&v16);
      return v7;
    }
    v16 = 0LL;
    sub_180008184((__int64 *)&v16);
    v12 = sub_1802C04F4(a1, a2, (__int64)&v16);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = (**v16)(v16, &iid, a3);
      v7 = v12;
      if ( v12 >= 0 )
        goto LABEL_17;
      v13 = 249;
    }
    else
    {
      v13 = 248;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v12);
    goto LABEL_17;
  }
  sub_1800E45D0((int)retaddr, 241, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v6);
  return v7;
}
