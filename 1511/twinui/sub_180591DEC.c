/*
 * XREFs of sub_180591DEC @ 0x180591DEC
 * Callers:
 *     sub_180591B90 @ 0x180591B90 (sub_180591B90.c)
 * Callees:
 *     sub_180591D60 @ 0x180591D60 (sub_180591D60.c)
 */

void __fastcall sub_180591DEC(int *a1, int a2)
{
  int v3; // edi
  _DWORD *v5; // rax
  __int64 v6; // rax
  _FILETIME v7; // rcx
  __int64 v8; // r8
  _FILETIME v9; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v10; // [rsp+40h] [rbp+18h]

  v3 = 0;
  v9 = 0LL;
  GetSystemTimeAsFileTime(&v9);
  if ( *a1 <= 0 )
  {
LABEL_5:
    if ( *a1 < 10 )
    {
      v6 = 8LL * *a1;
      *((_BYTE *)a1 + 360) = 1;
      a1[v6 + 10] = a2;
      *(_FILETIME *)&a1[8 * ++*a1] = v9;
      sub_180591D60(0, a2);
    }
  }
  else
  {
    v5 = a1 + 10;
    while ( *v5 != a2 )
    {
      ++v3;
      v5 += 8;
      if ( v3 >= *a1 )
        goto LABEL_5;
    }
    v10 = v9;
    v7 = v9;
    v8 = 8 * (v3 + 1LL);
    v9 = *(_FILETIME *)&a1[v8];
    if ( (__int64)(*(_QWORD *)&v10 - *(_QWORD *)&v9) >= 6048000000000LL )
    {
      *((_BYTE *)a1 + 360) = 1;
      *(_FILETIME *)&a1[v8] = v7;
    }
  }
}
