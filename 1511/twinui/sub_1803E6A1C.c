/*
 * XREFs of sub_1803E6A1C @ 0x1803E6A1C
 * Callers:
 *     sub_1803E6B20 @ 0x1803E6B20 (sub_1803E6B20.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803E6A1C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // edx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  if ( **(_DWORD **)a1 )
  {
    v5 = *(_QWORD **)(a1 + 8);
    v6 = v5[1];
    if ( v6 == v5[3] )
    {
      v3 = sub_180005014(*(_QWORD **)(a1 + 8), v6 + 1, a3);
      if ( v3 < 0 )
        goto LABEL_7;
    }
    v7 = (_QWORD *)(*v5 + 8 * v5[1]++);
    if ( v7 )
      *v7 = a2;
    if ( v3 < 0 )
    {
LABEL_7:
      v8 = 78;
LABEL_8:
      sub_1800E45D0(
        (int)retaddr,
        v8,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        v3);
      return (unsigned int)v3;
    }
  }
  else
  {
    v10 = *(_QWORD **)(a1 + 16);
    v11 = v10[1];
    if ( v11 == v10[3] )
    {
      v3 = sub_180005014(*(_QWORD **)(a1 + 16), v11 + 1, a3);
      if ( v3 < 0 )
        goto LABEL_14;
    }
    v12 = (_QWORD *)(*v10 + 8 * v10[1]++);
    if ( v12 )
      *v12 = a2;
    if ( v3 < 0 )
    {
LABEL_14:
      v8 = 82;
      goto LABEL_8;
    }
  }
  return 0LL;
}
