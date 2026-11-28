/*
 * XREFs of sub_1805872A0 @ 0x1805872A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 */

__int64 __fastcall sub_1805872A0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  const WCHAR *v3; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  const WCHAR *v9; // r8
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h]
  unsigned int v13; // [rsp+88h] [rbp+20h]

  v3 = a2;
  v6 = sub_18058AA34(a2);
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147023728 )
  {
    if ( lpString1 )
      v3 = lpString1;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, 2LL, a3);
    if ( v6 >= 0 )
    {
      v7 = v13;
      v8 = 0LL;
      if ( v13 )
      {
        do
        {
          v9 = *(const WCHAR **)(v11 + 8 * v8);
          if ( v9 )
          {
            if ( CompareStringOrdinal(v3, -1, v9, -1, 1) == 2 )
              v6 = sub_180588FC8(a1, 2, a3, *(_QWORD *)(v11 + 8 * v8), 0LL, v8, 1, 0);
            v7 = v13;
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < (unsigned int)v7 );
      }
      sub_18058A324(&v11, v7);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return (unsigned int)v6;
}
