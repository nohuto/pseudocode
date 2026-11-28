/*
 * XREFs of sub_1802C17FC @ 0x1802C17FC
 * Callers:
 *     sub_1802C04F4 @ 0x1802C04F4 (sub_1802C04F4.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C17FC(const WCHAR *a1, __int64 a2, wchar_t **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  wchar_t *v9; // rax
  wchar_t *v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a1 )
  {
    if ( CompareStringOrdinal(a1, 12, L"ms-resource:", 12, 1) == 2 && a2 )
    {
      v6 = sub_1800C5F00(&v11, L"@{%s?%s}", a2, a1);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 137;
        goto LABEL_10;
      }
    }
    else
    {
      v6 = sub_1800C58B0((__int64)&v11, (__int64)a1, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 141;
        goto LABEL_10;
      }
    }
LABEL_11:
    v9 = v11;
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a3 = v9;
    v7 = 0;
    goto LABEL_12;
  }
  v6 = sub_1800C58B0((__int64)&v11, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_11;
  v8 = 133;
LABEL_10:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v6);
LABEL_12:
  sub_1800C57DC((__int64)&v11);
  return v7;
}
