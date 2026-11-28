/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1800FBE18
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1800FCBE0 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1800FD16C (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // r8
  char v5; // r15
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  _BYTE v13[48]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v15 = 0;
  std::ostream::sentry::sentry(v13, a1);
  if ( v13[8] )
  {
    if ( std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) > 1 )
      v3 = std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) - 1;
    else
      v3 = 0LL;
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) & 0x1C0) == 0x40 )
      {
LABEL_11:
        v8 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
        if ( (unsigned int)std::streambuf::sputc(v8, 0LL) == -1 )
          v2 = 4;
        while ( 1 )
        {
          v15 = v2;
          if ( v2 || v3 <= 0 )
            break;
          v9 = std::ios::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v10 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          LOBYTE(v11) = v9;
          if ( (unsigned int)std::streambuf::sputc(v10, v11) == -1 )
            v2 = 4;
          --v3;
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v3 <= 0 )
            goto LABEL_11;
          v5 = std::ios::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v6 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          LOBYTE(v7) = v5;
          if ( (unsigned int)std::streambuf::sputc(v6, v7) == -1 )
            v2 = 4;
          v15 = v2;
          --v3;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v4) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v4);
      v1 = a1;
      v2 = v15;
    }
  }
  std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), 0LL);
  std::ios::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0LL);
  std::ostream::sentry::~sentry(v13);
  return v1;
}
