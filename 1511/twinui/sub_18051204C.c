/*
 * XREFs of sub_18051204C @ 0x18051204C
 * Callers:
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180511B10 @ 0x180511B10 (sub_180511B10.c)
 *     sub_180511C80 @ 0x180511C80 (sub_180511C80.c)
 *     sub_1805128D0 @ 0x1805128D0 (sub_1805128D0.c)
 */

__int64 __fastcall sub_18051204C(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = sub_180511C80(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 653;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v3);
    goto LABEL_6;
  }
  v3 = sub_180511B10(v8, dword_180625CD0, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 654;
    goto LABEL_5;
  }
LABEL_6:
  sub_1805128D0(&v8);
  return v4;
}
