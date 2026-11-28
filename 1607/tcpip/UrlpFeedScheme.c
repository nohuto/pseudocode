/*
 * XREFs of UrlpFeedScheme @ 0x1C01F7E90
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01F72D0 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpDetectScheme @ 0x1C01F78FC (UrlpDetectScheme.c)
 */

__int64 __fastcall UrlpFeedScheme(__int64 a1)
{
  WCHAR *v1; // rdi
  unsigned __int16 v4; // r8
  __int16 *v5; // rdx
  signed __int64 v6; // rdi
  __int64 v7; // r9
  __int16 v8; // cx
  __int16 v9; // ax
  unsigned __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(WCHAR **)(a1 + 8);
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 1;
  if ( !(unsigned int)UrlpDetectScheme(v1, v10, &v10) )
    return 3221225485LL;
  v4 = v10;
  v5 = (__int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned __int16 *)(a1 + 48));
  if ( v10 )
  {
    v6 = (char *)v1 - (char *)v5;
    v7 = v10;
    do
    {
      v8 = *(__int16 *)((char *)v5 + v6);
      if ( v8 == 92 )
      {
        v9 = 47;
      }
      else
      {
        if ( (unsigned __int16)(v8 - 65) <= 0x19u )
          v8 += 32;
        v9 = v8;
      }
      *v5++ = v9;
      --v7;
    }
    while ( v7 );
  }
  *(_WORD *)(a1 + 48) += v4;
  *(_QWORD *)(a1 + 8) += 2LL * v4;
  return 0LL;
}
