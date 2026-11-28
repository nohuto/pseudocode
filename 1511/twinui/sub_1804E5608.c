/*
 * XREFs of sub_1804E5608 @ 0x1804E5608
 * Callers:
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059EE8C @ 0x18059EE8C (sub_18059EE8C.c)
 */

__int64 __fastcall sub_1804E5608(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v13 = a1;
  *a4 = 0LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v7 = sub_18059EE8C(a3, &v14, 0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &qword_180602E40,
           &unk_1805FD6A0,
           &v13);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, v14, 1LL);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v13)(v13, &unk_1805FD660, a4);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        v10 = 500;
      }
      else
      {
        v10 = 499;
      }
    }
    else
    {
      v10 = 498;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
LABEL_11:
    sub_180008184(&v13);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 495, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v7);
LABEL_12:
  sub_180008184(&v14);
  return v8;
}
