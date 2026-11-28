/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18007B22C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x18006ADFC (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x18006AE6C (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rsi
  char v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+80h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v19 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - v5;
  }
  std::ostream::sentry::sentry(&v16, v3);
  if ( v17 )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v6 > 0 )
        {
          v7 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v8 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v9) = v7;
          if ( (unsigned int)std::streambuf::sputc(v8, v9) == -1 )
            goto LABEL_14;
          --v6;
        }
      }
      v10 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      if ( std::streambuf::sputn(v10, a2, v5) == v5 )
      {
        while ( v6 > 0 )
        {
          v11 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v12 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v13) = v11;
          if ( (unsigned int)std::streambuf::sputc(v12, v13) == -1 )
          {
            v4 = 4;
            goto LABEL_18;
          }
          --v6;
        }
      }
      else
      {
LABEL_14:
        v4 = 4;
LABEL_18:
        v19 = 4;
      }
      std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v14) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v14);
      v3 = a1;
      v4 = v19;
    }
  }
  else
  {
    v4 = 4;
  }
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::ostream::sentry::~sentry(&v16);
  return v3;
}
