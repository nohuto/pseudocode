/*
 * XREFs of ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800072E0
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800074E0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180017DC0 (--1StringSd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall StringAce::Allow(StringAce *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _WORD *v4; // rdi
  char *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v9; // eax
  char *v10; // rax
  char *v11; // r14
  void *v12; // rsi
  void *Src; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  _WORD *v15; // [rsp+38h] [rbp-18h]
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]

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
  v15 = v4;
  v6 = -1LL;
  do
    ++v6;
  while ( v4[v6] );
  v16 = v6;
  v17 = v6;
  if ( this )
  {
    Src = 0LL;
    v14 = 0LL;
    if ( StringBuffer::Append((StringBuffer *)&Src, L"(") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L";;") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, v4) >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L";;;") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, (const unsigned __int16 *)this) >= 0 )
    {
      v7 = (unsigned int)v14;
      if ( (unsigned int)(0x7FFFFFFF - v14) >= 2 && HIDWORD(v14) <= 0x3FFFFFFF )
      {
        if ( (unsigned int)(v14 + 2) <= HIDWORD(v14) )
        {
          v5 = (char *)Src;
LABEL_14:
          *(_DWORD *)&v5[2 * v7] = *(_DWORD *)L")";
          operator delete(0LL);
          goto LABEL_15;
        }
        v9 = 2 * HIDWORD(v14);
        if ( (int)v14 + 2 > (unsigned int)(2 * HIDWORD(v14)) )
          v9 = v14 + 2;
        HIDWORD(v14) = v9;
        v10 = (char *)operator new(saturated_mul(v9, 2uLL));
        v11 = v10;
        if ( v10 )
        {
          v12 = Src;
          if ( Src )
            memcpy_0(v10, Src, 2 * v7);
          operator delete(v12);
          v5 = v11;
          goto LABEL_14;
        }
      }
    }
    StringSd::~StringSd((StringSd *)&Src);
  }
LABEL_15:
  operator delete(v4);
  return v5;
}
