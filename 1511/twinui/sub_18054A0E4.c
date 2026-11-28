/*
 * XREFs of sub_18054A0E4 @ 0x18054A0E4
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180549E40 @ 0x180549E40 (sub_180549E40.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 */

__int64 __fastcall sub_18054A0E4(HINSTANCE hInstance, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-678h]
  __int64 v14; // [rsp+20h] [rbp-678h]
  LPVOID pv; // [rsp+30h] [rbp-668h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  wchar_t v17[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = sub_18054A454(a3, a4, a3, a4, v13, (LPWSTR *)&pv);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)sub_180549E40(a3) )
    {
      v10 = (const WCHAR *)pv;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)pv + v11) );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x28A9u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      sub_18005C208(v17, 520LL, (const wchar_t *)Buffer, pv);
      v11 = -1LL;
      do
        ++v11;
      while ( v17[v11] );
      v10 = (const WCHAR *)v17;
    }
    v7 = sub_1800B2050(v9, v8, v10, v11, v14, a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
