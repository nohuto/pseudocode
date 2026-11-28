/*
 * XREFs of MD5Update_DUP @ 0x1804D1738
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1804D13D0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x1804D162C (MD5Final_DUP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     MD5_Transform @ 0x1804D181C (MD5_Transform.c)
 */

void __fastcall MD5Update_DUP(MD5_CTX *mdContext, unsigned __int8 *inBuf, unsigned int inLen)
{
  unsigned int v3; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // r8d
  unsigned int *v10; // r9
  __int64 v11; // r10
  __int64 v12; // rax
  int v13; // edx
  unsigned int in[16]; // [rsp+20h] [rbp-58h] BYREF

  v3 = mdContext->i[0];
  v6 = inLen;
  v7 = (mdContext->i[0] >> 3) & 0x3F;
  v8 = v3 + 8 * inLen;
  if ( v8 < v3 )
    ++mdContext->i[1];
  mdContext->i[0] = v8;
  mdContext->i[1] += inLen >> 29;
  if ( inLen )
  {
    do
    {
      --v6;
      mdContext->in[v7] = *inBuf++;
      if ( ++v7 == 64 )
      {
        v9 = 2;
        v10 = in;
        v11 = 16LL;
        do
        {
          v12 = (unsigned int)(v9 - 2);
          v13 = (mdContext->in[v9 - 1] | ((mdContext->in[v9] | (mdContext->in[v9 + 1] << 8)) << 8)) << 8;
          v9 += 4;
          *v10++ = mdContext->in[v12] | v13;
          --v11;
        }
        while ( v11 );
        MD5_Transform(mdContext->buf, in);
        v7 = 0LL;
      }
    }
    while ( v6 );
  }
}
