/*
 * XREFs of ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007010
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064A0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x180007210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE28 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE34 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BD56 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall StringAce::Allow(StringAce *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _WORD *v4; // rdi
  char *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  void *v8; // rcx
  unsigned int v10; // eax
  char *v11; // rax
  char *v12; // r14
  void *v13; // rsi
  void *Src; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h]
  _WORD *v16; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]

  v2 = (unsigned int)a2;
  v4 = operator new(0x16uLL);
  *(_DWORD *)v4 = 7864368;
  v5 = 0LL;
  v4[10] = 0;
  v4[9] = a0123456789abcd[v2 & 0xF];
  v4[8] = a0123456789abcd[(unsigned __int8)v2 >> 4];
  v4[7] = a0123456789abcd[(v2 >> 8) & 0xF];
  v4[6] = a0123456789abcd[(unsigned __int16)v2 >> 12];
  v4[5] = a0123456789abcd[HIWORD(v2) & 0xF];
  v4[4] = a0123456789abcd[(v2 >> 20) & 0xF];
  v4[3] = a0123456789abcd[HIBYTE(v2) & 0xF];
  v4[2] = a0123456789abcd[v2 >> 28];
  v16 = v4;
  v6 = -1LL;
  do
    ++v6;
  while ( v4[v6] );
  v17 = v6;
  v18 = v6;
  if ( this )
  {
    Src = 0LL;
    v15 = 0LL;
    if ( StringBuffer::Append((StringBuffer *)&Src, L"(") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L";;") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, v4) >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L";;;") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, (const unsigned __int16 *)this) >= 0 )
    {
      v7 = (unsigned int)v15;
      if ( (unsigned int)(0x7FFFFFFF - v15) >= 2 && HIDWORD(v15) <= 0x3FFFFFFF )
      {
        if ( (unsigned int)(v15 + 2) <= HIDWORD(v15) )
        {
          v5 = (char *)Src;
LABEL_14:
          *(_DWORD *)&v5[2 * v7] = *(_DWORD *)L")";
          v8 = 0LL;
LABEL_15:
          operator delete(v8);
          goto LABEL_16;
        }
        v10 = 2 * HIDWORD(v15);
        if ( (int)v15 + 2 > (unsigned int)(2 * HIDWORD(v15)) )
          v10 = v15 + 2;
        HIDWORD(v15) = v10;
        v11 = (char *)operator new(saturated_mul(v10, 2uLL));
        v12 = v11;
        if ( v11 )
        {
          v13 = Src;
          if ( Src )
            memcpy_0(v11, Src, 2 * v7);
          operator delete(v13);
          v5 = v12;
          goto LABEL_14;
        }
      }
    }
    v8 = Src;
    goto LABEL_15;
  }
LABEL_16:
  operator delete(v4);
  return v5;
}
