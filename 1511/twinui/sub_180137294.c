/*
 * XREFs of sub_180137294 @ 0x180137294
 * Callers:
 *     sub_18002F610 @ 0x18002F610 (sub_18002F610.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013735C @ 0x18013735C (sub_18013735C.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

__int64 __fastcall sub_180137294(__int64 a1, char *a2, void *a3, __int64 a4)
{
  unsigned __int32 v5; // ebx
  char v6; // bl
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  ULONG v10; // [rsp+58h] [rbp+20h] BYREF
  int v11; // [rsp+5Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  v9 = a1;
  *a2 = 0;
  v10 = 4;
  v5 = NtQueryWnfStateData(&stru_180615820, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v9, a3, &v10) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    if ( v10 != 4 && (_DWORD)v9 )
    {
      sub_1801E4E20(retaddr, 2539LL, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    v6 = 1;
    sub_18013735C(
      (_DWORD)retaddr,
      2540,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      -2147418113,
      1,
      (__int64)"Inconsistent state data size in wnf_query");
    if ( !(_DWORD)v9 || v10 != 4 )
      v6 = 0;
    *a2 = v6;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 2538, (int)"internal\\sdk\\inc\\wil\\Resource.h", v5);
    return v5;
  }
}
