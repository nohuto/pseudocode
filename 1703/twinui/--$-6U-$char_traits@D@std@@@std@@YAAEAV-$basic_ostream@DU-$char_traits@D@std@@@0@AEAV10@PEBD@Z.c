/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1802A906C
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18002C6C4 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180270050 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802C2DC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1802D002C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ostream *__fastcall std::operator<<<std::char_traits<char>>(std::ostream *_Ostr, const char *_Val)
{
  std::ostream *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rcx
  std::ios_base *v10; // rcx
  int v11; // eax
  char v12; // dl
  char *v14; // r9
  int v15; // edx
  std::ostream::sentry _Ok; // [rsp+28h] [rbp-30h] BYREF
  int _State; // [rsp+70h] [rbp+18h]

  v3 = _Ostr;
  v4 = 0;
  _State = 0;
  v5 = std::char_traits<char>::length(_Val);
  v6 = v5;
  v7 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40];
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, v3);
  if ( _Ok._Ok )
  {
    try
    {
      if ( (*(_DWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 24] & 0x1C0) != 0x40 )
      {
        while ( v8 > 0 )
        {
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == -1 )
            goto LABEL_12;
          --v8;
        }
      }
      v9 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72];
      if ( (*(__int64 (__fastcall **)(__int64, const char *, __int64))(*(_QWORD *)v9 + 72LL))(v9, _Val, v6) == v6 )
      {
        while ( v8 > 0 )
        {
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == -1 )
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
      v14 = &_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)];
      v15 = *((_DWORD *)v14 + 4) | 4;
      if ( !*((_QWORD *)v14 + 9) )
        LOBYTE(v15) = v14[16] | 4;
      std::ios_base::clear((std::ios_base *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)], v15, 1);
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
    v11 = v4 | v10->_Mystate;
    v12 = v11 | 4;
    if ( v10[1].__vftable )
      v12 = v11;
    std::ios_base::clear(v10, v12, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v3;
}
