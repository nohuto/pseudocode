/*
 * XREFs of sub_18059BC78 @ 0x18059BC78
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059B8FC @ 0x18059B8FC (sub_18059B8FC.c)
 *     sub_18059C890 @ 0x18059C890 (sub_18059C890.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18059BC78(__int64 *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h]

  v8 = 0LL;
  v3 = sub_18059B8FC(*a1, (__int64)&v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v10 = &v9;
    v9 = 0LL;
    v3 = sub_18059C890(&v8, *a2, &v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 386;
  }
  else
  {
    v5 = 385;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
LABEL_7:
  sub_180008184(&v8);
  return v4;
}
