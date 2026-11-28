/*
 * XREFs of RtlCanonicalizeUrl @ 0x1C01F72D0
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C01F5CAC (EQoSpPolicyParseUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C0157530 (UrlpAcceptCharFast.c)
 *     UrlpFeedAuthority @ 0x1C01F79E4 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C01F7C28 (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C01F7DA8 (UrlpFeedQueryAndFragment.c)
 *     UrlpFeedScheme @ 0x1C01F7E90 (UrlpFeedScheme.c)
 *     UrlpFreeContext @ 0x1C01F7F78 (UrlpFreeContext.c)
 *     UrlpInitializeContext @ 0x1C01F7F94 (UrlpInitializeContext.c)
 */

__int64 __fastcall RtlCanonicalizeUrl(unsigned __int16 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // edx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 result; // rax
  int v8; // ebx
  __int64 v9; // rax
  int v10; // [rsp+20h] [rbp-58h]
  _BYTE v11[40]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]
  __int16 v13; // [rsp+60h] [rbp-18h]
  __int16 v14; // [rsp+62h] [rbp-16h]

  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = a4;
  *a4 = 0LL;
  a4[1] = 0LL;
  LOBYTE(a4) = 1;
  result = UrlpInitializeContext(v5, v4, 192, (int)a4, v10, v11);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme(v11);
    if ( v8 >= 0 )
    {
      v8 = UrlpFeedAuthority(v11);
      if ( v8 >= 0 )
      {
        v8 = UrlpFeedPath(v11);
        if ( v8 >= 0 )
        {
          v8 = UrlpFeedQueryAndFragment(v11);
          if ( v8 >= 0 )
          {
            *(_WORD *)v6 = 2 * v13;
            UrlpAcceptCharFast(0, (__int64)v11);
            v9 = v12;
            v12 = 0LL;
            v6[1] = v9;
            *((_WORD *)v6 + 1) = 2 * v14;
            v8 = 0;
          }
        }
      }
    }
    UrlpFreeContext(v11);
    return (unsigned int)v8;
  }
  return result;
}
