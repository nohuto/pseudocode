/*
 * XREFs of ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800FBC04
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1800FCBE0 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1800FD16C (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<char>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rsi
  char v7; // r12
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _BYTE v16[64]; // [rsp+28h] [rbp-40h] BYREF
  int v18; // [rsp+78h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v18 = 0;
  v5 = a2[2];
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - v5;
  }
  std::ostream::sentry::sentry(v16, v3);
  if ( v16[8] )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v6 )
        {
          v7 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v8 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v9) = v7;
          if ( (unsigned int)std::streambuf::sputc(v8, v9) == -1 )
          {
            v4 = 4;
            v18 = 4;
            break;
          }
          --v6;
        }
        if ( v4 )
          goto LABEL_17;
      }
      if ( v2[3] >= 0x10uLL )
        v2 = (_QWORD *)*v2;
      v10 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      if ( std::streambuf::sputn(v10, v2, v5) == v5 )
      {
LABEL_17:
        while ( v6 )
        {
          v11 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v12 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v13) = v11;
          if ( (unsigned int)std::streambuf::sputc(v12, v13) == -1 )
          {
            v4 |= 4u;
            goto LABEL_20;
          }
          --v6;
        }
      }
      else
      {
        v4 = 4;
LABEL_20:
        v18 = v4;
      }
      std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v14) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v14);
      v3 = a1;
      v4 = v18;
    }
  }
  else
  {
    v4 = 4;
  }
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::ostream::sentry::~sentry(v16);
  return v3;
}
