/*
 * XREFs of sub_1800B1900 @ 0x1800B1900
 * Callers:
 *     sub_1800B1830 @ 0x1800B1830 (sub_1800B1830.c)
 *     sub_1800B1A40 @ 0x1800B1A40 (sub_1800B1A40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180403B8C @ 0x180403B8C (sub_180403B8C.c)
 */

__int64 __fastcall sub_1800B1900(_DWORD *a1, __int64 a2, int a3, _DWORD *a4)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v11; // eax
  int v12; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 100;
  v4 = a3 - 1;
  if ( !v4 )
  {
    v12 = a1[35];
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v12 = a1[37];
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = a1[36];
LABEL_12:
    *a4 = v12;
    return 0LL;
  }
  if ( v6 != 1 )
  {
    v7 = -2147024809;
    v8 = 153LL;
    v9 = 2147942487LL;
LABEL_6:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v9);
    return v7;
  }
  v11 = sub_180403B8C(a1, a2, a4);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v8 = 149LL;
    goto LABEL_6;
  }
  return 0LL;
}
