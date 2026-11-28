/*
 * XREFs of ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1802A8D14
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180270050 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802C2DC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1802D002C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ostream *__fastcall std::operator<<<char>(std::ostream *_Ostr, const std::string *_Str)
{
  const std::string *Ptr; // r14
  std::ostream *v3; // rbx
  int v4; // edi
  unsigned __int64 Mysize; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  std::ios_base *v9; // rcx
  int v10; // eax
  char v11; // dl
  char *v13; // r9
  int v14; // edx
  std::ostream::sentry _Ok; // [rsp+28h] [rbp-30h] BYREF
  int _State; // [rsp+68h] [rbp+10h]

  Ptr = _Str;
  v3 = _Ostr;
  v4 = 0;
  _State = 0;
  Mysize = _Str->_Mysize;
  v6 = *(_QWORD *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL) + 40];
  if ( v6 <= 0 || v6 <= Mysize )
    v7 = 0LL;
  else
    v7 = v6 - Mysize;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, _Ostr);
  if ( _Ok._Ok )
  {
    try
    {
      if ( (*(_DWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 24] & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == -1 )
          {
            v4 = 4;
            _State = 4;
            goto LABEL_16;
          }
          --v7;
        }
      }
      if ( Ptr->_Myres >= 0x10 )
        Ptr = (const std::string *)Ptr->_Bx._Ptr;
      v8 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72];
      if ( (*(__int64 (__fastcall **)(__int64, const std::string *, unsigned __int64))(*(_QWORD *)v8 + 72LL))(
             v8,
             Ptr,
             Mysize) == Mysize )
      {
LABEL_16:
        while ( v7 )
        {
          if ( std::streambuf::sputc(
                 *(std::streambuf **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                 v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == -1 )
          {
            v4 |= 4u;
            goto LABEL_19;
          }
          --v7;
        }
      }
      else
      {
        v4 = 4;
LABEL_19:
        _State = v4;
      }
      *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40] = 0LL;
    }
    catch ( ... )
    {
      v13 = &_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)];
      v14 = *((_DWORD *)v13 + 4) | 4;
      if ( !*((_QWORD *)v13 + 9) )
        LOBYTE(v14) = v13[16] | 4;
      std::ios_base::clear((std::ios_base *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)], v14, 1);
      v3 = _Ostr;
      v4 = _State;
    }
  }
  else
  {
    v4 = 4;
  }
  v9 = (std::ios_base *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL)];
  if ( v4 )
  {
    v10 = v4 | v9->_Mystate;
    v11 = v10 | 4;
    if ( v9[1].__vftable )
      v11 = v10;
    std::ios_base::clear(v9, v11, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v3;
}
