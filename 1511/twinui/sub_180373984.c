/*
 * XREFs of sub_180373984 @ 0x180373984
 * Callers:
 *     sub_180373A98 @ 0x180373A98 (sub_180373A98.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_18036BB2C @ 0x18036BB2C (sub_18036BB2C.c)
 */

__int64 __fastcall sub_180373984(__int64 a1, __int64 a2, wchar_t **a3)
{
  __int64 v3; // rdi
  wchar_t *v6; // rbx
  int v7; // edi
  wchar_t *v8; // rcx
  wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v3 = a2 + 40;
  v10 = (wchar_t *)SysAllocStringLen(0LL, (int)a2 + 40);
  v6 = v10;
  if ( sub_18036BB2C((BSTR *)&v10) )
  {
    v7 = sub_18005C208(v6, v3, L"D:P(A;;FA;;;BA)(A;;FA;;;SY)(A;;FA;;;%s)", a1);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a3 = v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  SysFreeString((BSTR)v6);
  return (unsigned int)v7;
}
