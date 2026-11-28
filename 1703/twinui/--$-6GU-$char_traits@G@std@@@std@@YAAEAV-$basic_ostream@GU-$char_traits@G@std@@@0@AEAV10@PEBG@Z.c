/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18026EBE4
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180274E5C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802C4B58 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180270050 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18027823C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802C2DC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ostream *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(
        std::ostream *_Ostr,
        const wchar_t *_Val)
{
  std::ostream *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rcx
  std::ios_base *v10; // rcx
  int v11; // edx
  char *v13; // r9
  int v14; // edx
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+28h] [rbp-40h] BYREF
  int _State; // [rsp+80h] [rbp+18h]

  v3 = _Ostr;
  v4 = 0;
  _State = 0;
  v5 = std::char_traits<unsigned short>::length(_Val);
  v6 = v5;
  v7 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40];
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry((std::ostream::sentry *)&_Ok, v3);
  if ( _Ok._Ok )
  {
    try
    {
      if ( (*(_DWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 24] & 0x1C0) != 0x40 )
      {
        while ( v8 > 0 )
        {
          if ( std::basic_streambuf<unsigned short>::sputc(
                 *(std::basic_streambuf<unsigned short> **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 *(_WORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == 0xFFFF )
            goto LABEL_12;
          --v8;
        }
      }
      v9 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72];
      if ( (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v9 + 72LL))(v9, _Val, v6) == v6 )
      {
        while ( v8 > 0 )
        {
          if ( std::basic_streambuf<unsigned short>::sputc(
                 *(std::basic_streambuf<unsigned short> **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 *(_WORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == 0xFFFF )
          {
            v4 = 4;
            goto LABEL_16;
          }
          --v8;
        }
      }
      else
      {
LABEL_12:
        v4 = 4;
LABEL_16:
        _State = 4;
      }
      *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40] = 0LL;
    }
    catch ( ... )
    {
      v13 = &_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)];
      v14 = *((_DWORD *)v13 + 4) | 4;
      if ( !*((_QWORD *)v13 + 9) )
        v14 = *((_DWORD *)v13 + 4) | 4;
      std::ios_base::clear((std::ios_base *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)], v14, 1);
      v3 = _Ostr;
      v4 = _State;
    }
  }
  else
  {
    v4 = 4;
  }
  v10 = (std::ios_base *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL)];
  if ( v4 )
  {
    v11 = v4 | v10->_Mystate | 4;
    if ( v10[1].__vftable )
      v11 = v4 | v10->_Mystate;
    std::ios_base::clear(v10, v11, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry((std::ostream::sentry *)&_Ok);
  return v3;
}
