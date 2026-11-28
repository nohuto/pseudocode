/*
 * XREFs of sub_1802EB7A4 @ 0x1802EB7A4
 * Callers:
 *     sub_1802EA55C @ 0x1802EA55C (sub_1802EA55C.c)
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EB2B0 @ 0x1802EB2B0 (sub_1802EB2B0.c)
 *     sub_1802EB530 @ 0x1802EB530 (sub_1802EB530.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 * Callees:
 *     sub_1802E96A0 @ 0x1802E96A0 (sub_1802E96A0.c)
 *     sub_1802E97D0 @ 0x1802E97D0 (sub_1802E97D0.c)
 *     sub_1802EBA10 @ 0x1802EBA10 (sub_1802EBA10.c)
 *     sub_1802EC610 @ 0x1802EC610 (sub_1802EC610.c)
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 */

__int64 __fastcall sub_1802EB7A4(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rdx
  _DWORD *v10; // rax
  _DWORD *v11; // rsi

  v8 = sub_1802EBA10();
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)(2 * v9 - 1);
  }
  v8 = sub_1802EC610(a1, v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = (_DWORD *)sub_1802ECD6C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    v11 = v10;
    if ( *v10 == 1 )
    {
      if ( a2 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v8 = 0;
        sub_1802E97D0((__int64)(v10 + 2), a4);
      }
    }
    else
    {
      if ( *v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      v10[1] = *a3;
      sub_1802E96A0((__int64)(v10 + 2), a4);
      *v11 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v8;
}
