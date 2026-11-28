/*
 * XREFs of UrlpTransferString @ 0x1C01E746C
 * Callers:
 *     RtlCookUrl @ 0x1C01E632C (RtlCookUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C014D75C (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C01E6710 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C01E6ED4 (UrlpFixupPostAcceptChar.c)
 *     UrlpFreeContext @ 0x1C01E6F10 (UrlpFreeContext.c)
 *     UrlpInitializeContext @ 0x1C01E6F2C (UrlpInitializeContext.c)
 */

__int64 __fastcall UrlpTransferString(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // ebx
  int v11; // [rsp+20h] [rbp-58h]
  unsigned __int16 v12[2]; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+34h] [rbp-44h]
  __int64 v14; // [rsp+58h] [rbp-20h]
  __int16 v15; // [rsp+60h] [rbp-18h]
  __int16 v16; // [rsp+62h] [rbp-16h]

  v5 = (unsigned __int16 *)a1;
  v6 = a1 + 2LL * a2;
  result = UrlpInitializeContext(a1, 2 * a2, 32, 0, v11, v12);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v9 = (v6 - (unsigned __int64)v5 + 1) >> 1;
    if ( (unsigned __int64)v5 > v6 )
      v9 = 0LL;
    if ( v9 )
    {
      do
      {
        UrlpAcceptChar(*v5, (__int64)v12);
        ++v8;
        ++v5;
      }
      while ( v8 != v9 );
    }
    UrlpFixupPostAcceptChar((__int64)v12);
    v10 = v13;
    if ( v13 >= 0 )
    {
      *(_WORD *)a5 = 2 * v15;
      UrlpAcceptCharFast(0, (__int64)v12);
      *(_QWORD *)(a5 + 8) = v14;
      *(_WORD *)(a5 + 2) = 2 * v16;
      return 0LL;
    }
    else
    {
      UrlpFreeContext((__int64)v12);
      return v10;
    }
  }
  return result;
}
