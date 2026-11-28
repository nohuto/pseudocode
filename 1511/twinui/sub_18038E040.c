/*
 * XREFs of sub_18038E040 @ 0x18038E040
 * Callers:
 *     sub_1801651E0 @ 0x1801651E0 (sub_1801651E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_18038F894 @ 0x18038F894 (sub_18038F894.c)
 *     sub_18058AF9C @ 0x18058AF9C (sub_18058AF9C.c)
 */

__int64 __fastcall sub_18038E040(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        int a5,
        LPCWCH lpString2,
        int a7,
        char a8)
{
  int v12; // ebx
  WCHAR *v13; // rdi
  int v14; // r15d
  char v15; // bp
  int v16; // eax
  int v17; // eax
  char v19; // [rsp+30h] [rbp-58h]
  int v20; // [rsp+50h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+20h] BYREF

  v22 = a4;
  v19 = a5 != 0;
  a5 = 1;
  v12 = sub_18038F894(
          a2,
          (unsigned int)&a5,
          a3,
          (unsigned int)&a8,
          (__int64)&v22,
          0LL,
          v19,
          (__int64)&v20,
          (__int64)&lpString1);
  if ( v12 >= 0 )
  {
    v13 = (WCHAR *)lpString1;
    if ( v20 == 1 || (unsigned int)(v20 - 2) > 1 )
    {
      v12 = -2147023673;
      goto LABEL_20;
    }
    v14 = a7;
    if ( lpString1 )
    {
      if ( lpString2 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        goto LABEL_20;
    }
    else
    {
      if ( !lpString2 )
        goto LABEL_20;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPCWCH, int, int))(*(_QWORD *)a1 + 32LL))(
              a1,
              a4,
              0LL,
              lpString2,
              a7,
              1);
    }
    if ( v12 < 0 || !v13 )
      goto LABEL_20;
    v15 = sub_18058AF9C(v13);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
            a1,
            a4,
            0LL,
            v13,
            v14,
            0);
    v12 = v16;
    if ( v16 >= 0 && (a4 == 1 || a4 == 16) && (v15 & 2) == 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
              a1,
              2LL,
              0LL,
              v13,
              -1,
              0);
LABEL_18:
      v12 = v17;
      goto LABEL_20;
    }
    if ( v16 == -2147023552 )
    {
      v17 = sub_18038E234(a1, a2, a3, (unsigned int)&a8, (__int64)v13, a4, v14);
      goto LABEL_18;
    }
LABEL_20:
    CoTaskMemFree(v13);
  }
  return (unsigned int)v12;
}
