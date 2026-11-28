/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1802A8EDC
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180270050 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802C2DC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1802D002C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ostream *__fastcall std::operator<<<std::char_traits<char>>(std::ostream *_Ostr, char a2)
{
  std::ostream *v2; // rdi
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // r14
  std::ios_base *v7; // rcx
  int v8; // eax
  char v9; // dl
  char *v11; // r9
  int v12; // edx
  std::ostream::sentry _Ok; // [rsp+28h] [rbp-30h] BYREF
  int _State; // [rsp+68h] [rbp+10h]

  v2 = _Ostr;
  v3 = 0;
  _State = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, _Ostr);
  if ( _Ok._Ok )
  {
    v4 = *(int *)(*(_QWORD *)v2->gap0 + 4LL);
    v5 = *(_QWORD *)&v2->gap0[v4 + 40];
    if ( v5 > 1 )
      v6 = v5 - 1;
    else
      v6 = 0LL;
    try
    {
      if ( (*(_DWORD *)&v2->gap0[v4 + 24] & 0x1C0) == 0x40 )
      {
LABEL_11:
        if ( std::streambuf::sputc(*(std::streambuf **)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72], 32) == -1 )
          v3 = 4;
        while ( 1 )
        {
          _State = v3;
          if ( v3 || v6 <= 0 )
            break;
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72],
                 v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 88]) == -1 )
            v3 = 4;
          --v6;
        }
      }
      else
      {
        while ( !v3 )
        {
          if ( v6 <= 0 )
            goto LABEL_11;
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72],
                 v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 88]) == -1 )
            v3 = 4;
          _State = v3;
          --v6;
        }
      }
    }
    catch ( ... )
    {
      v11 = &_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)];
      v12 = *((_DWORD *)v11 + 4) | 4;
      if ( !*((_QWORD *)v11 + 9) )
        LOBYTE(v12) = v11[16] | 4;
      std::ios_base::clear((std::ios_base *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)], v12, 1);
      v2 = _Ostr;
      v3 = _State;
    }
  }
  *(_QWORD *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 40] = 0LL;
  v7 = (std::ios_base *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)];
  if ( v3 )
  {
    v8 = v3 | v7->_Mystate;
    v9 = v8 | 4;
    if ( v7[1].__vftable )
      v9 = v8;
    std::ios_base::clear(v7, v9, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v2;
}
