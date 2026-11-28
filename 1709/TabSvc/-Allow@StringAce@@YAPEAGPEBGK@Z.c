/*
 * XREFs of ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?_rights@StringAce@@YAPEAGK@Z @ 0x18000A7F0 (-_rights@StringAce@@YAPEAGK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     ??1StringSd@@QEAA@XZ @ 0x18001DF84 (--1StringSd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall StringAce::Allow(StringAce *this, const unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rax
  unsigned __int16 *v4; // rbx
  char *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned int v8; // eax
  char *v9; // rax
  char *v10; // r12
  void *v11; // r15
  __int64 v12; // r14
  unsigned int v13; // edx
  unsigned __int64 v15; // rcx
  char *v16; // rax
  char *v17; // rsi
  void *v18; // rdi
  void *Src; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v21; // [rsp+38h] [rbp-18h]
  int v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+44h] [rbp-Ch]

  v3 = StringAce::_rights((StringAce *)(unsigned int)a2, (unsigned int)a2);
  v4 = v3;
  v21 = v3;
  v5 = 0LL;
  if ( v3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v3[v6] );
  }
  else
  {
    LODWORD(v6) = 0;
  }
  v22 = v6;
  v23 = v6;
  if ( this && v3 )
  {
    Src = 0LL;
    v20 = 0LL;
    if ( StringBuffer::Append((StringBuffer *)&Src, L"(") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, L";;") >= 0
      && StringBuffer::Append((StringBuffer *)&Src, v4) >= 0 )
    {
      v7 = (unsigned int)v20;
      if ( (unsigned int)(0x7FFFFFFF - v20) >= 4 && HIDWORD(v20) <= 0x3FFFFFFF )
      {
        if ( (unsigned int)(v20 + 4) <= HIDWORD(v20) )
        {
          v10 = (char *)Src;
        }
        else
        {
          v8 = 2 * HIDWORD(v20);
          if ( (int)v20 + 4 > (unsigned int)(2 * HIDWORD(v20)) )
            v8 = v20 + 4;
          HIDWORD(v20) = v8;
          v9 = (char *)operator new(saturated_mul(v8, 2uLL));
          v10 = v9;
          if ( !v9 )
            goto LABEL_26;
          v11 = Src;
          if ( Src )
            memcpy_0(v9, Src, 2LL * (unsigned int)v7);
          operator delete(v11);
          Src = v10;
        }
        *(_QWORD *)&v10[2 * v7] = *(_QWORD *)L";;;";
        LODWORD(v20) = v7 + 3;
        if ( StringBuffer::Append((StringBuffer *)&Src, (const unsigned __int16 *)this) >= 0 )
        {
          v12 = (unsigned int)v20;
          if ( (unsigned int)(0x7FFFFFFF - v20) >= 2 && HIDWORD(v20) <= 0x3FFFFFFF )
          {
            v13 = v20 + 2;
            if ( (unsigned int)(v20 + 2) <= HIDWORD(v20) )
            {
              v5 = (char *)Src;
LABEL_24:
              *(_DWORD *)&v5[2 * v12] = *(_DWORD *)L")";
              operator delete(0LL);
              goto LABEL_25;
            }
            v15 = (unsigned int)(2 * HIDWORD(v20));
            if ( v13 > (unsigned int)v15 )
              v15 = v13;
            HIDWORD(v20) = v15;
            v16 = (char *)operator new(saturated_mul(v15, 2uLL));
            v17 = v16;
            if ( v16 )
            {
              v18 = Src;
              if ( Src )
                memcpy_0(v16, Src, 2 * v12);
              operator delete(v18);
              v5 = v17;
              goto LABEL_24;
            }
          }
        }
      }
    }
LABEL_26:
    StringSd::~StringSd((StringSd *)&Src);
  }
LABEL_25:
  operator delete(v4);
  return v5;
}
