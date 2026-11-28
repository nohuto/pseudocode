/*
 * XREFs of ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802BD904 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1802A8D14 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1802A8EDC (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1802BE920 (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1802C1188 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802CBD2C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1802CBF68 (-apply_on@-$stream_format_state@DU-$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV-$basic_ios@DU.c)
 *     ?clear_buffer@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1802CC210 (-clear_buffer@-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAAXXZ.c)
 *     ?widen@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBADD@Z @ 0x1802D06E0 (-widen@-$basic_ios@DU-$char_traits@D@std@@@std@@QEBADD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
        const std::string *x,
        const boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *specs,
        std::string *res,
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *buf,
        std::locale *loc_p)
{
  unsigned __int64 i; // rdi
  int f; // r13d
  signed __int64 v10; // r15
  char prefix_space; // si
  char v12; // al
  std::string *Ptr; // rcx
  char *v14; // rdi
  unsigned __int64 v15; // r8
  char *v16; // rsi
  char *v17; // rcx
  unsigned __int64 v18; // r13
  char v19; // dl
  char v20; // dl
  char *v21; // r12
  char *truncate; // rsi
  _BOOL8 v23; // rdx
  char *v24; // rcx
  unsigned __int64 v25; // r8
  std::string *v26; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> > oss; // [rsp+50h] [rbp-B0h] BYREF
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> > oss2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+150h] [rbp+50h]

  v31 = -2LL;
  i = (unsigned __int64)x;
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
    &oss,
    buf);
  boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
    &specs->fmtstate_,
    (std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)],
    loc_p);
  f = *(_DWORD *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL) + 24];
  v10 = *(_QWORD *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL) + 40];
  prefix_space = 0;
  if ( (f & 0x100) == 0 || (v12 = 1, !v10) )
    v12 = 0;
  res->_Mysize = 0LL;
  if ( res->_Myres < 0x10 )
    Ptr = res;
  else
    Ptr = (std::string *)res->_Bx._Ptr;
  Ptr->_Bx._Buf[0] = 0;
  if ( v12 )
  {
    std::operator<<<char>(&oss.std::ostream, (const std::string *)i);
    v16 = *buf->_IPfirst;
    v17 = *buf->_IPnext;
    v18 = v17 - v16;
    LOBYTE(i) = 0;
    if ( (specs->pad_scheme_ & 2) != 0
      && (v17 == v16
       || *v16 != std::ios::widen((std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)], 43)
       && *v16 != std::ios::widen((std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)], 45)) )
    {
      LOBYTE(i) = 1;
    }
    if ( v18 != v10 || v10 > specs->truncate_ || (_BYTE)i )
    {
      std::string::assign(res, v16, v18);
      boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(buf);
      boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        &oss2,
        buf);
      boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
        &specs->fmtstate_,
        (std::ios *)&oss2.gap0[*(int *)(*(_QWORD *)oss2.gap0 + 4LL)],
        loc_p);
      *(_QWORD *)&oss2.gap0[*(int *)(*(_QWORD *)oss2.gap0 + 4LL) + 40] = 0LL;
      if ( (_BYTE)i )
        std::operator<<<std::char_traits<char>>(&oss2.std::ostream, v19);
      std::operator<<<char>(&oss2.std::ostream, x);
      if ( *buf->_IPnext == *buf->_IPfirst && (specs->pad_scheme_ & 2) != 0 )
      {
        LOBYTE(i) = 1;
        std::operator<<<std::char_traits<char>>(&oss2.std::ostream, v20);
      }
      v21 = *buf->_IPfirst;
      truncate = (char *)specs->truncate_;
      if ( (char *)(*buf->_IPnext - v21) < truncate )
        truncate = (char *)(*buf->_IPnext - v21);
      if ( v10 > (unsigned __int64)truncate )
      {
        v23 = (_BYTE)i != 0;
        v24 = (char *)(v23 + v18);
        if ( (unsigned __int64)truncate < v23 + v18 )
          v24 = truncate;
        v25 = (unsigned __int8)i;
        for ( i = (unsigned __int8)i; i < (unsigned __int64)v24; ++i )
        {
          if ( res->_Myres < 0x10 )
            v26 = res;
          else
            v26 = (std::string *)res->_Bx._Ptr;
          if ( v21[i] != v26->_Bx._Buf[i - v23] )
            break;
        }
        if ( i >= (unsigned __int64)truncate )
          i = v25;
        std::string::assign(res, v21, i);
        std::string::append(res, v10 - (_QWORD)truncate, oss2.gap0[*(int *)(*(_QWORD *)oss2.gap0 + 4LL) + 88]);
        std::string::append(res, &v21[i], (unsigned __int64)&truncate[-i]);
      }
      else
      {
        std::string::assign(res, v21, (unsigned __int64)truncate);
      }
      *(_QWORD *)&oss2.gap0[*(int *)(*(_QWORD *)oss2.gap0 + 4LL)] = std::basic_ostream<unsigned short>::`vftable';
      *(_DWORD *)((char *)&oss2.member.pn.pi_ + *(int *)(*(_QWORD *)oss2.gap0 + 4LL) + 4) = *(_DWORD *)(*(_QWORD *)oss2.gap0 + 4LL)
                                                                                          - 16;
      pi = oss2.member.pn.pi_;
      if ( oss2.member.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&oss2.member.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi->dispose(pi);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            pi->destroy(pi);
        }
      }
      *(_QWORD *)&oss2.gap0[16] = std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)&oss2.gap0[16]);
    }
    else
    {
      std::string::assign(res, v16, v18);
    }
  }
  else
  {
    if ( v10 > 0 )
      *(_QWORD *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL) + 40] = 0LL;
    std::operator<<<char>(&oss.std::ostream, (const std::string *)i);
    v14 = *buf->_IPfirst;
    if ( (specs->pad_scheme_ & 2) != 0
      && (*buf->_IPnext == v14
       || *v14 != std::ios::widen((std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)], 43)
       && *v14 != std::ios::widen((std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)], 45)) )
    {
      prefix_space = std::ios::widen((std::ios *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)], 32);
    }
    v15 = specs->truncate_ - (prefix_space != 0);
    if ( *buf->_IPnext - *buf->_IPfirst < v15 )
      v15 = *buf->_IPnext - *buf->_IPfirst;
    boost::io::detail::mk_str<char,std::char_traits<char>,std::allocator<char>>(
      res,
      v14,
      v15,
      v10,
      oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL) + 88],
      f,
      prefix_space,
      (specs->pad_scheme_ & 4) != 0);
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(buf);
  *(_QWORD *)&oss.gap0[*(int *)(*(_QWORD *)oss.gap0 + 4LL)] = std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)&oss.member.pn.pi_ + *(int *)(*(_QWORD *)oss.gap0 + 4LL) + 4) = *(_DWORD *)(*(_QWORD *)oss.gap0
                                                                                                + 4LL)
                                                                                    - 16;
  v28 = oss.member.pn.pi_;
  if ( oss.member.pn.pi_ )
  {
    if ( _InterlockedExchangeAdd(&oss.member.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
    {
      v28->dispose(v28);
      if ( _InterlockedExchangeAdd(&v28->weak_count_, 0xFFFFFFFF) == 1 )
        v28->destroy(v28);
    }
  }
  *(_QWORD *)&oss.gap0[16] = std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)&oss.gap0[16]);
}
