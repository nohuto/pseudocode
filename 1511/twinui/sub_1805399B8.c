/*
 * XREFs of sub_1805399B8 @ 0x1805399B8
 * Callers:
 *     sub_1802AD440 @ 0x1802AD440 (sub_1802AD440.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_180539B3C @ 0x180539B3C (sub_180539B3C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805399B8(unsigned int *a1, LPCWSTR *a2)
{
  int v4; // ebx
  LPCWSTR v5; // rdi
  int v7; // [rsp+28h] [rbp-49h]
  int v8; // [rsp+30h] [rbp-41h]
  int v9; // [rsp+38h] [rbp-39h]
  int v10; // [rsp+40h] [rbp-31h]
  int v11; // [rsp+48h] [rbp-29h]
  int v12; // [rsp+50h] [rbp-21h]
  int v13; // [rsp+58h] [rbp-19h]
  int v14; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+68h] [rbp-9h]
  int v16; // [rsp+70h] [rbp-1h]
  LPCWSTR lpPathName; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+27h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  __int64 v21; // [rsp+A8h] [rbp+37h]

  *a2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  sub_1800C57DC((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v4 = sub_180539B3C(&v19);
  if ( v4 >= 0 )
  {
    lpPathName = 0LL;
    v18 = 0uLL;
    v16 = *((unsigned __int8 *)a1 + 15);
    v15 = *((unsigned __int8 *)a1 + 14);
    v14 = *((unsigned __int8 *)a1 + 13);
    v13 = *((unsigned __int8 *)a1 + 12);
    v12 = *((unsigned __int8 *)a1 + 11);
    v11 = *((unsigned __int8 *)a1 + 10);
    v10 = *((unsigned __int8 *)a1 + 9);
    v9 = *((unsigned __int8 *)a1 + 8);
    v8 = *((unsigned __int16 *)a1 + 3);
    v7 = *((unsigned __int16 *)a1 + 2);
    v4 = sub_1800C5F00(
           (wchar_t **)&lpPathName,
           L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
           v19,
           *a1,
           v7,
           v8,
           v9,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           -2LL);
    if ( v4 >= 0 )
    {
      v5 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        v4 = 0;
      else
        v4 = sub_1800B1F90();
      if ( (_WORD)v4 == 183 )
        v4 = 0;
      if ( v4 >= 0 )
      {
        lpPathName = 0LL;
        v18 = 0uLL;
        *a2 = v5;
      }
    }
    sub_1800C57DC((__int64)&lpPathName);
  }
  sub_1800C57DC((__int64)&v19);
  return (unsigned int)v4;
}
