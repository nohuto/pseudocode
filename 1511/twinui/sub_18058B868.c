/*
 * XREFs of sub_18058B868 @ 0x18058B868
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18058A38C @ 0x18058A38C (sub_18058A38C.c)
 *     sub_18058A8C0 @ 0x18058A8C0 (sub_18058A8C0.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058B714 @ 0x18058B714 (sub_18058B714.c)
 */

bool __fastcall sub_18058B868(const WCHAR *a1, const WCHAR *a2)
{
  const WCHAR *v2; // rdi
  bool v3; // si
  int v4; // eax
  unsigned int v5; // ebx
  LPCWCH *v6; // r14
  __int64 v7; // rdi
  int v8; // eax
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  LPCWCH *v14; // [rsp+88h] [rbp+48h] BYREF

  lpString1 = a2;
  pv = 0LL;
  v2 = a1;
  if ( (int)sub_18058AA34(a1, 0LL, (LARGE_INTEGER *)&pv) >= 0 )
    v2 = (const WCHAR *)pv;
  v3 = 0;
  if ( CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, &ppv) >= 0 )
  {
    if ( sub_18058B714((__int64)ppv, v2) && CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &v10) >= 0 )
    {
      if ( (int)sub_18058AB94((int)ppv, (int)v10, 0, (__int64 *)&v14, &lpString1) >= 0 )
      {
        v4 = sub_18058A8C0();
        v5 = (unsigned int)lpString1;
        if ( (_DWORD)lpString1 == v4 )
        {
          if ( (int)sub_18058A954(v2, (LARGE_INTEGER *)&lpString1) >= 0 )
          {
            v6 = v14;
            v7 = 0LL;
            do
            {
              if ( (unsigned int)v7 >= v5 )
                break;
              v8 = CompareStringOrdinal(lpString1, -1, v6[5 * v7], -1, 1);
              v3 = v8 == 2;
              v7 = (unsigned int)(v7 + 1);
            }
            while ( v8 != 2 );
            CoTaskMemFree((LPVOID)lpString1);
          }
        }
        else
        {
          v3 = 1;
        }
        sub_18058A38C((void **)&v14, v5);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(pv);
  return v3;
}
