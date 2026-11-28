/*
 * XREFs of sub_1802C3A90 @ 0x1802C3A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802BDFCC @ 0x1802BDFCC (sub_1802BDFCC.c)
 *     sub_1802C3A6C @ 0x1802C3A6C (sub_1802C3A6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C3A90(__int64 a1, HSTRING *a2, __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HSTRING *v8; // rdx
  __int64 v9; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  sub_1802C3A6C(&v12);
  v5 = sub_1802BDFCC(&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = a2;
    v9 = v12;
    v5 = WindowsDuplicateString(*(HSTRING *)(v12 + 80), v8);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      *a3 = v9;
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 76;
  }
  else
  {
    v7 = 74;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
LABEL_7:
  sub_1802C3A6C(&v12);
  return v6;
}
