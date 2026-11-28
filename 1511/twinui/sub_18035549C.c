/*
 * XREFs of sub_18035549C @ 0x18035549C
 * Callers:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 *     sub_180355F68 @ 0x180355F68 (sub_180355F68.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180355B60 @ 0x180355B60 (sub_180355B60.c)
 *     sub_18035620C @ 0x18035620C (sub_18035620C.c)
 */

__int64 __fastcall sub_18035549C(LPCWSTR psz, LPCWSTR a2, __int64 a3, LPWSTR *a4, LPWSTR *ppwsz, LPWSTR *a6)
{
  HRESULT v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  WCHAR *v12; // rax
  const WCHAR *v13; // rcx
  WCHAR *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]

  *a4 = 0LL;
  v9 = 0;
  *ppwsz = 0LL;
  *a6 = 0LL;
  if ( (unsigned __int8)sub_180355B60(psz) && (unsigned __int8)sub_180355B60(v10) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (unsigned __int8)sub_18035620C(psz, a2, &v15) )
    {
      v12 = v15;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a6 = v12;
    }
    else
    {
      v9 = SHStrDupW(psz, a4);
      if ( v9 >= 0 )
        v9 = SHStrDupW(a2, ppwsz);
    }
    sub_1800C57DC((__int64)&v15);
  }
  else if ( (unsigned __int8)sub_180355B60(v11) )
  {
    return (unsigned int)SHStrDupW(v13, a6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
