/*
 * XREFs of sub_1802C033C @ 0x1802C033C
 * Callers:
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C00CC @ 0x1802C00CC (sub_1802C00CC.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 *     sub_18054D5B8 @ 0x18054D5B8 (sub_18054D5B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C033C(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, _QWORD), __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v11 = a1;
  v12 = 0LL;
  sub_180008184((__int64 *)&v12);
  if ( (**a2)(a2, &stru_1806B4228, &v12) < 0 )
  {
    v6 = -2147024809;
    goto LABEL_13;
  }
  v13 = 0LL;
  v5 = sub_18035F43C(&v12, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 365;
LABEL_10:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
    goto LABEL_11;
  }
  LODWORD(v11) = 0;
  if ( (int)sub_18054D5B8(v13, &unk_1806A6AF8, &v11) >= 0 && (_DWORD)v11 )
  {
    v5 = sub_1802C00CC(v8, v12, a3);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 370;
      goto LABEL_10;
    }
  }
  else
  {
    v5 = sub_1802BFA34(v8, v12, a3);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 374;
      goto LABEL_10;
    }
  }
LABEL_11:
  sub_1800CA7D0(&v13);
LABEL_13:
  sub_180008184((__int64 *)&v12);
  return v6;
}
