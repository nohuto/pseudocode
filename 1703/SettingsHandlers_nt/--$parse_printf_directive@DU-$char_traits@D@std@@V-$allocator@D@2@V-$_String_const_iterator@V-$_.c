/*
 * XREFs of ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1800DE788
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$skip_asterisk@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V34@0AEBV?$ctype@D@4@@Z @ 0x1800DFB94 (--$skip_asterisk@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-.c)
 *     ??$str2int@HV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEAHAEBV?$ctype@D@4@@Z @ 0x1800DFBF4 (--$str2int@HV-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-$ctyp.c)
 *     ??$str2int@_JV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@0AEA_JAEBV?$ctype@D@4@@Z @ 0x1800DFC78 (--$str2int@_JV-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@V-$cty.c)
 *     ?maybe_throw_exception@detail@io@boost@@YAXE_K0@Z @ 0x1800EFEAC (-maybe_throw_exception@detail@io@boost@@YAXE_K0@Z.c)
 */

char __fastcall boost::io::detail::parse_printf_directive<char,std::char_traits<char>,std::allocator<char>,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
        boost::io::detail *a1,
        unsigned __int64 *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        boost::io::detail *a6)
{
  _BYTE *v7; // rbp
  unsigned __int64 *v9; // r15
  char v10; // r13
  unsigned __int64 v11; // r12
  boost::io::detail **v12; // rsi
  unsigned __int8 v13; // dl
  unsigned __int64 v15; // rdx
  boost::io::detail *v16; // rbx
  boost::io::detail *v17; // rdx
  unsigned __int64 v18; // r9
  boost::io::detail **v19; // rax
  __int64 v20; // rdx
  boost::io::detail *v21; // rbx
  char v22; // al
  __int64 v23; // rdx
  boost::io::detail *v24; // rcx
  unsigned __int64 v25; // r9
  __int64 v26; // r13
  __int64 v27; // rdx
  boost::io::detail *v28; // rbx
  unsigned __int64 v29; // rcx
  int v30; // eax
  int v31; // ecx
  boost::io::detail *v32; // rbx
  boost::io::detail **v33; // rax
  boost::io::detail **v34; // rax
  boost::io::detail *v35; // rbx
  unsigned __int8 v36; // dl
  __int64 v37; // rdx
  boost::io::detail *v38; // rbx
  boost::io::detail **v39; // rax
  boost::io::detail **v40; // rax
  char v41; // r13
  boost::io::detail *v42; // rbx
  boost::io::detail *v43; // rbx
  boost::io::detail *v44; // rbx
  __int64 v45; // rdx
  unsigned int v46; // eax
  boost::io::detail *v47; // rax
  char v48; // al
  unsigned int v49; // eax
  int v50; // ecx
  boost::io::detail *v51; // rbx
  char v52; // [rsp+30h] [rbp-48h] BYREF
  char v53; // [rsp+80h] [rbp+8h]
  char v54; // [rsp+88h] [rbp+10h] BYREF
  int v55; // [rsp+90h] [rbp+18h] BYREF

  *(_DWORD *)a3 = -1;
  v7 = *(_BYTE **)a1;
  v9 = a2;
  v10 = a5;
  v11 = a5 + *a2 - *(_QWORD *)a1;
  v54 = 0;
  v12 = (boost::io::detail **)a1;
  v53 = 0;
  if ( (unsigned __int64)v7 >= *a2 )
  {
    v13 = a5;
LABEL_3:
    LOBYTE(a1) = (_BYTE)a6;
    boost::io::detail::maybe_throw_exception(a1, v13, v11, (unsigned __int64)a4);
    return 0;
  }
  LOBYTE(a2) = 124;
  if ( *v7 == (*(unsigned __int8 (__fastcall **)(_QWORD *, unsigned __int64 *))(*a4 + 64LL))(a4, a2) )
  {
    v15 = (unsigned __int64)*v12 + 1;
    v53 = 1;
    *v12 = (boost::io::detail *)v15;
    if ( v15 >= *v9 )
    {
      v13 = v10 + v15 - (_BYTE)v7;
      goto LABEL_3;
    }
  }
  LOBYTE(v15) = 48;
  v16 = *v12;
  if ( *(_BYTE *)v16 == (*(unsigned __int8 (__fastcall **)(_QWORD *, unsigned __int64))(*a4 + 64LL))(a4, v15)
    || (*(_BYTE *)(a4[3] + 2LL * *(unsigned __int8 *)*v12) & 4) == 0 )
  {
LABEL_16:
    while ( 1 )
    {
      v29 = (unsigned __int64)*v12;
      if ( *v12 == (boost::io::detail *)*v9 )
        break;
      LOBYTE(v17) = *(_BYTE *)v29;
      v31 = (*(char (__fastcall **)(_QWORD *, boost::io::detail *, _QWORD))(*a4 + 80LL))(a4, v17, 0LL);
      if ( v31 > 48 )
      {
        switch ( v31 )
        {
          case '=':
            *(_DWORD *)(a3 + 128) |= 4u;
            break;
          case '_':
            *(_DWORD *)(a3 + 92) |= 0x100u;
            break;
          case 'h':
          case 'l':
            break;
          default:
            goto LABEL_34;
        }
      }
      else
      {
        switch ( v31 )
        {
          case '0':
            *(_DWORD *)(a3 + 128) |= 1u;
            break;
          case ' ':
            *(_DWORD *)(a3 + 128) |= 2u;
            break;
          case '#':
            *(_DWORD *)(a3 + 92) |= 0x18u;
            break;
          default:
            if ( v31 != 39 )
            {
              if ( v31 == 43 )
              {
                *(_DWORD *)(a3 + 92) |= 0x20u;
              }
              else
              {
                if ( v31 != 45 )
                  goto LABEL_34;
                *(_DWORD *)(a3 + 92) |= 0x40u;
              }
            }
            break;
        }
      }
      *v12 = (boost::io::detail *)((char *)*v12 + 1);
    }
    v17 = *v12;
    if ( v29 >= *v9 )
    {
      v36 = v10 + v29 - (_BYTE)v7;
      goto LABEL_112;
    }
LABEL_34:
    LOBYTE(v17) = 42;
    v32 = *v12;
    if ( *(_BYTE *)v32 == (*(unsigned __int8 (__fastcall **)(_QWORD *, boost::io::detail *))(*a4 + 64LL))(a4, v17) )
    {
      v33 = (boost::io::detail **)boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                                    &v55,
                                    *v12,
                                    *v9,
                                    a4);
      v29 = (unsigned __int64)*v33;
      *v12 = *v33;
    }
    if ( *v12 != (boost::io::detail *)*v9 )
    {
      v29 = *(unsigned __int8 *)*v12;
      if ( (*(_BYTE *)(a4[3] + 2 * v29) & 4) != 0 )
      {
        v34 = (boost::io::detail **)boost::io::detail::str2int<__int64,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                                      (unsigned int)&v55,
                                      (_DWORD)v12,
                                      (_DWORD)v9,
                                      (int)a3 + 72,
                                      (__int64)a4);
        v29 = (unsigned __int64)*v34;
        *v12 = *v34;
      }
    }
LABEL_39:
    v35 = *v12;
    if ( (unsigned __int64)*v12 >= *v9 )
    {
LABEL_40:
      v36 = a5 + (_BYTE)v35 - (_BYTE)v7;
LABEL_112:
      LOBYTE(v29) = (_BYTE)a6;
      boost::io::detail::maybe_throw_exception((boost::io::detail *)v29, v36, v11, v18);
      return 1;
    }
    LOBYTE(v17) = 46;
    if ( *(_BYTE *)v35 == (*(unsigned __int8 (__fastcall **)(_QWORD *, boost::io::detail *))(*a4 + 64LL))(a4, v17) )
    {
      v38 = (boost::io::detail *)((char *)*v12 + 1);
      *v12 = v38;
      if ( v38 != (boost::io::detail *)*v9 )
      {
        LOBYTE(v37) = 42;
        if ( *(_BYTE *)v38 == (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v37) )
        {
          v39 = (boost::io::detail **)boost::io::detail::skip_asterisk<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                                        &v55,
                                        *v12,
                                        *v9,
                                        a4);
          v29 = (unsigned __int64)*v39;
          *v12 = *v39;
        }
      }
      if ( *v12 != (boost::io::detail *)*v9 )
      {
        v29 = *(unsigned __int8 *)*v12;
        if ( (*(_BYTE *)(a4[3] + 2 * v29) & 4) != 0 )
        {
          v40 = (boost::io::detail **)boost::io::detail::str2int<__int64,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                                        (unsigned int)&v54,
                                        (_DWORD)v12,
                                        (_DWORD)v9,
                                        (int)a3 + 80,
                                        (__int64)a4);
          v41 = 1;
          v29 = (unsigned __int64)*v40;
          *v12 = *v40;
LABEL_55:
          while ( *v12 != (boost::io::detail *)*v9 )
          {
            LOBYTE(v37) = 108;
            v42 = *v12;
            if ( *(_BYTE *)v42 != (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v37) )
            {
              LOBYTE(v37) = 76;
              v43 = *v12;
              if ( *(_BYTE *)v43 != (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v37) )
              {
                LOBYTE(v37) = 104;
                v44 = *v12;
                if ( *(_BYTE *)v44 != (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v37) )
                  break;
              }
            }
            *v12 = (boost::io::detail *)((char *)*v12 + 1);
          }
          v35 = *v12;
          if ( (unsigned __int64)*v12 >= *v9 )
            goto LABEL_40;
          if ( v53 )
          {
            LOBYTE(v37) = 124;
            if ( *(_BYTE *)v35 == (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v37) )
            {
LABEL_63:
              *v12 = (boost::io::detail *)((char *)*v12 + 1);
              return 1;
            }
          }
          LOBYTE(v37) = *(_BYTE *)*v12;
          v29 = (unsigned int)(*(char (__fastcall **)(_QWORD *, __int64, _QWORD))(*a4 + 80LL))(a4, v37, 0LL);
          if ( (int)v29 > 102 )
          {
            v29 = (unsigned int)(v29 - 103);
            if ( !(_DWORD)v29 )
            {
              v46 = *(_DWORD *)(a3 + 92) & 0xFFFFC1FF | 0x200;
              goto LABEL_107;
            }
            v29 = (unsigned int)(v29 - 2);
            if ( !(_DWORD)v29 )
              goto LABEL_89;
            v29 = (unsigned int)(v29 - 5);
            if ( !(_DWORD)v29 )
            {
              *(_DWORD *)a3 = -3;
              goto LABEL_108;
            }
            v29 = (unsigned int)(v29 - 1);
            if ( !(_DWORD)v29 )
            {
              v46 = *(_DWORD *)(a3 + 92) & 0xFFFFF1FF | 0x400;
              goto LABEL_107;
            }
            v29 = (unsigned int)(v29 - 1);
            if ( !(_DWORD)v29 )
              goto LABEL_77;
            v29 = (unsigned int)(v29 - 3);
            if ( (_DWORD)v29 )
            {
              v50 = v29 - 1;
              if ( v50 )
              {
                v29 = (unsigned int)(v50 - 1);
                if ( !(_DWORD)v29 )
                  goto LABEL_89;
                if ( (_DWORD)v29 != 3 )
                {
LABEL_99:
                  LOBYTE(v29) = (_BYTE)a6;
                  boost::io::detail::maybe_throw_exception(
                    (boost::io::detail *)v29,
                    a5 + *(_BYTE *)v12 - (_BYTE)v7,
                    v11,
                    v18);
                  goto LABEL_108;
                }
                goto LABEL_77;
              }
              LOBYTE(v45) = 32;
              v48 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v45);
              goto LABEL_81;
            }
          }
          else
          {
            if ( (_DWORD)v29 == 102 )
            {
              *(_DWORD *)(a3 + 92) = *(_DWORD *)(a3 + 92) & 0xFFFFCFFF | 0x2000;
              goto LABEL_89;
            }
            v29 = (unsigned int)(v29 - 67);
            if ( !(_DWORD)v29 )
              goto LABEL_87;
            v29 = (unsigned int)(v29 - 2);
            if ( !(_DWORD)v29 )
            {
              *(_DWORD *)(a3 + 92) |= 4u;
LABEL_85:
              v49 = *(_DWORD *)(a3 + 92) & 0xFFFFCFFF | 0x1000;
LABEL_86:
              v46 = v49 & 0xFFFFF1FF | 0x200;
              goto LABEL_107;
            }
            v29 = (unsigned int)(v29 - 2);
            if ( !(_DWORD)v29 )
            {
              *(_DWORD *)(a3 + 92) |= 4u;
              goto LABEL_108;
            }
            v29 = (unsigned int)(v29 - 12);
            if ( (_DWORD)v29 )
            {
              v29 = (unsigned int)(v29 - 1);
              if ( (_DWORD)v29 )
              {
                v29 = (unsigned int)(v29 - 4);
                if ( (_DWORD)v29 )
                {
                  v29 = (unsigned int)(v29 - 11);
                  if ( (_DWORD)v29 )
                  {
                    v29 = (unsigned int)(v29 - 1);
                    if ( (_DWORD)v29 )
                    {
                      if ( (_DWORD)v29 != 1 )
                        goto LABEL_99;
                      goto LABEL_85;
                    }
LABEL_89:
                    v49 = *(_DWORD *)(a3 + 92);
                    goto LABEL_86;
                  }
LABEL_87:
                  *(_QWORD *)(a3 + 120) = 1LL;
                  goto LABEL_108;
                }
                *(_DWORD *)(a3 + 92) |= 4u;
LABEL_77:
                v46 = *(_DWORD *)(a3 + 92) & 0xFFFFF1FF | 0x800;
LABEL_107:
                *(_DWORD *)(a3 + 92) = v46;
                goto LABEL_108;
              }
              v47 = (boost::io::detail *)((char *)*v12 + 1);
              *v12 = v47;
              if ( (unsigned __int64)v47 >= *v9 )
              {
                LOBYTE(v29) = (_BYTE)a6;
                boost::io::detail::maybe_throw_exception(
                  (boost::io::detail *)v29,
                  a5 + (_BYTE)v47 - (_BYTE)v7,
                  v11,
                  v18);
LABEL_82:
                *(_DWORD *)(a3 + 128) |= 8u;
                *(_DWORD *)a3 = -2;
LABEL_108:
                v51 = (boost::io::detail *)((char *)*v12 + 1);
                *v12 = v51;
                if ( !v53 )
                  return 1;
                if ( v51 == (boost::io::detail *)*v9
                  || (LOBYTE(v45) = 124,
                      *(_BYTE *)v51 != (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v45)) )
                {
                  v36 = a5 + *(_BYTE *)v12 - (_BYTE)v7;
                  goto LABEL_112;
                }
                goto LABEL_63;
              }
              v48 = *(_BYTE *)v47;
LABEL_81:
              *(_BYTE *)(a3 + 88) = v48;
              goto LABEL_82;
            }
          }
          if ( v41 )
            *(_QWORD *)(a3 + 120) = *(_QWORD *)(a3 + 80);
          *(_QWORD *)(a3 + 80) = 6LL;
          goto LABEL_108;
        }
      }
      *(_QWORD *)(a3 + 80) = 0LL;
    }
    v41 = v54;
    goto LABEL_55;
  }
  v19 = (boost::io::detail **)boost::io::detail::str2int<int,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                                (unsigned int)&v52,
                                (_DWORD)v12,
                                (_DWORD)v9,
                                (unsigned int)&v55,
                                (__int64)a4);
  v21 = *v19;
  *v12 = *v19;
  if ( (unsigned __int64)v21 >= *v9 )
  {
    v13 = (_BYTE)v21 - (_BYTE)v7 + v10;
    goto LABEL_3;
  }
  LOBYTE(v20) = 37;
  v22 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v20);
  v26 = v55;
  if ( *(_BYTE *)v21 != v22 )
  {
LABEL_14:
    LOBYTE(v23) = 36;
    v28 = *v12;
    if ( *(_BYTE *)v28 == (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a4 + 64LL))(a4, v23) )
    {
      v30 = v26 - 1;
      v10 = a5;
      *(_DWORD *)a3 = v30;
      *v12 = (boost::io::detail *)((char *)*v12 + 1);
      goto LABEL_16;
    }
    *(_DWORD *)a3 = -1;
    *(_QWORD *)(a3 + 72) = v26;
    goto LABEL_39;
  }
  *(_DWORD *)a3 = v55 - 1;
  v27 = (__int64)*v12 + 1;
  *v12 = (boost::io::detail *)v27;
  if ( v53 )
  {
    LOBYTE(v24) = (_BYTE)a6;
    boost::io::detail::maybe_throw_exception(v24, a5 + v27 - (_BYTE)v7, v11, v25);
    goto LABEL_14;
  }
  return 1;
}
