/*
 * XREFs of ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1802BFDE8 (--$skip_asterisk@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-.c)
 *     ??$str2int@HV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEAHAEBV?$ctype@D@4@@Z @ 0x1802BFE48 (--$str2int@HV-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-$ctyp.c)
 *     ??$str2int@_JV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEA_JAEBV?$ctype@D@4@@Z @ 0x1802BFECC (--$str2int@_JV-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1802CEDF4 (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 */

char __fastcall boost::io::detail::parse_printf_directive<char,std::char_traits<char>,std::allocator<char>,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *start,
        const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *last,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *fpar,
        std::ctype<char> *fac,
        unsigned __int64 offset,
        unsigned __int8 exceptions)
{
  const char *Ptr; // rbp
  const std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *v9; // r15
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r12
  unsigned __int64 v13; // rdx
  const char *v15; // rdx
  const char *v16; // rbx
  const char *v17; // rdx
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *v18; // rax
  __int64 v19; // rdx
  const char *v20; // rbx
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // r13
  const char *v24; // rdx
  const char *v25; // rbx
  int v26; // eax
  const char *v27; // rcx
  int v28; // ecx
  const char *v29; // rbx
  const char *v30; // rbx
  const char *v31; // rdx
  __int64 v32; // rdx
  const char *v33; // rbx
  char v34; // r13
  const char *v35; // rbx
  const char *v36; // rbx
  const char *v37; // rbx
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  unsigned int v48; // eax
  const char *v49; // rax
  char v50; // al
  unsigned int flags; // eax
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  const char *v60; // rbx
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > result; // [rsp+30h] [rbp-48h] BYREF
  char v62; // [rsp+80h] [rbp+8h]
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > v63; // [rsp+88h] [rbp+10h] BYREF
  int n; // [rsp+90h] [rbp+18h] BYREF

  fpar->argN_ = -1;
  Ptr = start->_Ptr;
  v9 = last;
  v10 = offset;
  v11 = offset + last->_Ptr - start->_Ptr;
  LOBYTE(v63._Ptr) = 0;
  v62 = 0;
  if ( Ptr >= last->_Ptr )
  {
    v13 = offset;
LABEL_3:
    boost::io::detail::maybe_throw_exception(exceptions, v13, v11);
    return 0;
  }
  LOBYTE(last) = 124;
  if ( *Ptr == (unsigned __int8)fac->do_widen(fac, (char)last) )
  {
    v15 = start->_Ptr + 1;
    v62 = 1;
    start->_Ptr = v15;
    if ( v15 >= v9->_Ptr )
    {
      v13 = v10 + v15 - Ptr;
      goto LABEL_3;
    }
  }
  LOBYTE(v15) = 48;
  v16 = start->_Ptr;
  if ( *v16 == (unsigned __int8)fac->do_widen(fac, (char)v15)
    || (fac->_Ctype._Table[*(unsigned __int8 *)start->_Ptr] & 4) == 0 )
  {
$parse_flags:
    while ( 1 )
    {
      v27 = start->_Ptr;
      if ( start->_Ptr == v9->_Ptr )
        break;
      LOBYTE(v17) = *v27;
      v28 = fac->do_narrow(fac, (char)v17, 0);
      if ( v28 > 48 )
      {
        switch ( v28 )
        {
          case '=':
            fpar->pad_scheme_ |= 4u;
            break;
          case '_':
            fpar->fmtstate_.flags_ |= 0x100u;
            break;
          case 'h':
          case 'l':
            break;
          default:
            goto $parse_width;
        }
      }
      else
      {
        switch ( v28 )
        {
          case '0':
            fpar->pad_scheme_ |= 1u;
            break;
          case ' ':
            fpar->pad_scheme_ |= 2u;
            break;
          case '#':
            fpar->fmtstate_.flags_ |= 0x18u;
            break;
          default:
            if ( v28 != 39 )
            {
              if ( v28 == 43 )
              {
                fpar->fmtstate_.flags_ |= 0x20u;
              }
              else
              {
                if ( v28 != 45 )
                  goto $parse_width;
                fpar->fmtstate_.flags_ |= 0x40u;
              }
            }
            break;
        }
      }
      ++start->_Ptr;
    }
    v17 = start->_Ptr;
    if ( v27 >= v9->_Ptr )
    {
      v31 = (const char *)(v10 + v27 - Ptr);
      goto LABEL_112;
    }
$parse_width:
    LOBYTE(v17) = 42;
    v29 = start->_Ptr;
    if ( *v29 == (unsigned __int8)fac->do_widen(fac, (char)v17) )
      start->_Ptr = boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                      (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *)&n,
                      (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)start->_Ptr,
                      (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)v9->_Ptr,
                      fac)->_Ptr;
    if ( start->_Ptr != v9->_Ptr && (fac->_Ctype._Table[*(unsigned __int8 *)start->_Ptr] & 4) != 0 )
      start->_Ptr = boost::io::detail::str2int<__int64,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                      (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *)&n,
                      start,
                      v9,
                      &fpar->fmtstate_.width_,
                      fac)->_Ptr;
$parse_precision:
    v30 = start->_Ptr;
    if ( start->_Ptr >= v9->_Ptr )
    {
LABEL_40:
      v31 = (const char *)(offset + v30 - Ptr);
LABEL_112:
      boost::io::detail::maybe_throw_exception(exceptions, (unsigned __int64)v31, v11);
      return 1;
    }
    LOBYTE(v17) = 46;
    if ( *v30 == (unsigned __int8)fac->do_widen(fac, (char)v17) )
    {
      v33 = start->_Ptr + 1;
      start->_Ptr = v33;
      if ( v33 != v9->_Ptr )
      {
        LOBYTE(v32) = 42;
        if ( *v33 == (unsigned __int8)fac->do_widen(fac, v32) )
          start->_Ptr = boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                          (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > *)&n,
                          (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)start->_Ptr,
                          (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)v9->_Ptr,
                          fac)->_Ptr;
      }
      if ( start->_Ptr != v9->_Ptr && (fac->_Ctype._Table[*(unsigned __int8 *)start->_Ptr] & 4) != 0 )
      {
        v34 = 1;
        start->_Ptr = boost::io::detail::str2int<__int64,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                        &v63,
                        start,
                        v9,
                        &fpar->fmtstate_.precision_,
                        fac)->_Ptr;
LABEL_55:
        while ( start->_Ptr != v9->_Ptr )
        {
          LOBYTE(v32) = 108;
          v35 = start->_Ptr;
          if ( *v35 != (unsigned __int8)fac->do_widen(fac, v32) )
          {
            LOBYTE(v32) = 76;
            v36 = start->_Ptr;
            if ( *v36 != (unsigned __int8)fac->do_widen(fac, v32) )
            {
              LOBYTE(v32) = 104;
              v37 = start->_Ptr;
              if ( *v37 != (unsigned __int8)fac->do_widen(fac, v32) )
                break;
            }
          }
          ++start->_Ptr;
        }
        v30 = start->_Ptr;
        if ( start->_Ptr >= v9->_Ptr )
          goto LABEL_40;
        if ( v62 )
        {
          LOBYTE(v32) = 124;
          if ( *v30 == (unsigned __int8)fac->do_widen(fac, v32) )
          {
LABEL_63:
            ++start->_Ptr;
            return 1;
          }
        }
        LOBYTE(v32) = *start->_Ptr;
        v39 = fac->do_narrow(fac, v32, 0);
        if ( v39 > 102 )
        {
          v52 = v39 - 103;
          if ( !v52 )
          {
            v48 = fpar->fmtstate_.flags_ & 0xFFFFC1FF | 0x200;
            goto LABEL_107;
          }
          v53 = v52 - 2;
          if ( !v53 )
            goto LABEL_89;
          v54 = v53 - 5;
          if ( !v54 )
          {
            fpar->argN_ = -3;
            goto LABEL_108;
          }
          v55 = v54 - 1;
          if ( !v55 )
          {
            v48 = fpar->fmtstate_.flags_ & 0xFFFFF1FF | 0x400;
            goto LABEL_107;
          }
          v56 = v55 - 1;
          if ( !v56 )
            goto LABEL_77;
          v57 = v56 - 3;
          if ( v57 )
          {
            v58 = v57 - 1;
            if ( v58 )
            {
              v59 = v58 - 1;
              if ( !v59 )
                goto LABEL_89;
              if ( v59 != 3 )
              {
LABEL_99:
                boost::io::detail::maybe_throw_exception(exceptions, offset + start->_Ptr - Ptr, v11);
                goto LABEL_108;
              }
              goto LABEL_77;
            }
            LOBYTE(v38) = 32;
            v50 = fac->do_widen(fac, v38);
            goto LABEL_81;
          }
        }
        else
        {
          if ( v39 == 102 )
          {
            fpar->fmtstate_.flags_ = fpar->fmtstate_.flags_ & 0xFFFFCFFF | 0x2000;
            goto LABEL_89;
          }
          v40 = v39 - 67;
          if ( !v40 )
            goto LABEL_87;
          v41 = v40 - 2;
          if ( !v41 )
          {
            fpar->fmtstate_.flags_ |= 4u;
LABEL_85:
            flags = fpar->fmtstate_.flags_ & 0xFFFFCFFF | 0x1000;
LABEL_86:
            v48 = flags & 0xFFFFF1FF | 0x200;
            goto LABEL_107;
          }
          v42 = v41 - 2;
          if ( !v42 )
          {
            fpar->fmtstate_.flags_ |= 4u;
            goto LABEL_108;
          }
          v43 = v42 - 12;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( v44 )
            {
              v45 = v44 - 4;
              if ( v45 )
              {
                v46 = v45 - 11;
                if ( v46 )
                {
                  v47 = v46 - 1;
                  if ( v47 )
                  {
                    if ( v47 != 1 )
                      goto LABEL_99;
                    goto LABEL_85;
                  }
LABEL_89:
                  flags = fpar->fmtstate_.flags_;
                  goto LABEL_86;
                }
LABEL_87:
                fpar->truncate_ = 1LL;
                goto LABEL_108;
              }
              fpar->fmtstate_.flags_ |= 4u;
LABEL_77:
              v48 = fpar->fmtstate_.flags_ & 0xFFFFF1FF | 0x800;
LABEL_107:
              fpar->fmtstate_.flags_ = v48;
              goto LABEL_108;
            }
            v49 = start->_Ptr + 1;
            start->_Ptr = v49;
            if ( v49 >= v9->_Ptr )
            {
              boost::io::detail::maybe_throw_exception(exceptions, offset + v49 - Ptr, v11);
LABEL_82:
              fpar->pad_scheme_ |= 8u;
              fpar->argN_ = -2;
LABEL_108:
              v60 = start->_Ptr + 1;
              start->_Ptr = v60;
              if ( !v62 )
                return 1;
              if ( v60 == v9->_Ptr || (LOBYTE(v38) = 124, *v60 != (unsigned __int8)fac->do_widen(fac, v38)) )
              {
                v31 = (const char *)(offset + start->_Ptr - Ptr);
                goto LABEL_112;
              }
              goto LABEL_63;
            }
            v50 = *v49;
LABEL_81:
            fpar->fmtstate_.fill_ = v50;
            goto LABEL_82;
          }
        }
        if ( v34 )
          fpar->truncate_ = fpar->fmtstate_.precision_;
        fpar->fmtstate_.precision_ = 6LL;
        goto LABEL_108;
      }
      fpar->fmtstate_.precision_ = 0LL;
    }
    v34 = (char)v63._Ptr;
    goto LABEL_55;
  }
  v18 = boost::io::detail::str2int<int,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
          &result,
          start,
          v9,
          &n,
          fac);
  v20 = v18->_Ptr;
  start->_Ptr = v18->_Ptr;
  if ( v20 >= v9->_Ptr )
  {
    v13 = v20 - Ptr + v10;
    goto LABEL_3;
  }
  LOBYTE(v19) = 37;
  v21 = fac->do_widen(fac, v19);
  v23 = n;
  if ( *v20 != v21 )
  {
LABEL_14:
    LOBYTE(v22) = 36;
    v25 = start->_Ptr;
    if ( *v25 == (unsigned __int8)fac->do_widen(fac, v22) )
    {
      v26 = v23 - 1;
      v10 = offset;
      fpar->argN_ = v26;
      ++start->_Ptr;
      goto $parse_flags;
    }
    fpar->argN_ = -1;
    fpar->fmtstate_.width_ = v23;
    goto $parse_precision;
  }
  fpar->argN_ = n - 1;
  v24 = start->_Ptr + 1;
  start->_Ptr = v24;
  if ( v62 )
  {
    boost::io::detail::maybe_throw_exception(exceptions, offset + v24 - Ptr, v11);
    goto LABEL_14;
  }
  return 1;
}
