/*
 * XREFs of sub_18058C020 @ 0x18058C020
 * Callers:
 *     sub_18058AB3C @ 0x18058AB3C (sub_18058AB3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 */

__int64 __fastcall sub_18058C020(unsigned int a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  const WCHAR *v8; // r15
  __int64 v9; // rsi
  IMalloc_vtbl *v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v15; // [rsp+40h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+10h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD **, _QWORD, unsigned int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         a1,
         0LL,
         0LL,
         &v15,
         0LL,
         &v17);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= v17 )
        break;
      v8 = (const WCHAR *)v15[v7];
      if ( v8 )
      {
        v9 = 0LL;
        if ( a4[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*a4 + 8 * v9), -1, v8, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v9 >= a4[1] )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          v6 = sub_18058A954((PCWSTR)v15[v7], (LARGE_INTEGER *)&lpString1);
          if ( v6 >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
            {
              v11 = a4[1];
              v6 = 0;
              v12 = v15;
              if ( v11 != a4[3] || (v6 = sub_18051ECDC((__int64)a4, v11 + 1, v10), v6 >= 0) )
              {
                v13 = (_QWORD *)(*a4 + 8 * a4[1]++);
                if ( v13 )
                  *v13 = v12[v7];
              }
              if ( v6 >= 0 )
                v15[v7] = 0LL;
            }
            CoTaskMemFree((LPVOID)lpString1);
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 >= 0 );
    sub_18058A324((void **)&v15, v17);
  }
  return (unsigned int)v6;
}
