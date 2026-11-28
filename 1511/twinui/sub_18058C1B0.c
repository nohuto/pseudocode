/*
 * XREFs of sub_18058C1B0 @ 0x18058C1B0
 * Callers:
 *     sub_18058A5C4 @ 0x18058A5C4 (sub_18058A5C4.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18058B9E0 @ 0x18058B9E0 (sub_18058B9E0.c)
 *     sub_18058BCBC @ 0x18058BCBC (sub_18058BCBC.c)
 *     sub_18058BE18 @ 0x18058BE18 (sub_18058BE18.c)
 *     sub_18058C2F4 @ 0x18058C2F4 (sub_18058C2F4.c)
 */

__int64 __fastcall sub_18058C1B0(const WCHAR *a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // esi
  int v6; // eax
  __int64 *v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-28h]
  IUri *v13; // [rsp+60h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v5 = sub_18058BCBC(a1, (void **)&bstrString);
  if ( v5 >= 0 )
  {
    v6 = sub_18058BE18(a2, &v13);
    v7 = (__int64 *)bstrString;
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x13u, (__int64)&stru_1806D9BC8, v6);
    }
    else
    {
      v5 = sub_18058C2F4(v13);
      if ( v5 < 0 )
      {
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
          sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x12u, (__int64)&stru_1806D9BC8, v5);
      }
      else
      {
        v5 = sub_18058B9E0(v13, v7[6], &bstrString);
        if ( v5 >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( bstrString[v10] );
          v5 = sub_1800B2050(v9, v8, bstrString, v10, v12, a3);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(IUri *))v13->Release)(v13);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
