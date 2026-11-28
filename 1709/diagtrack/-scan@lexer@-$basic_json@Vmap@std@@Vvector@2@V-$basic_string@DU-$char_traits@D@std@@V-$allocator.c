/*
 * XREFs of ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18005C5E0
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x18005BE50 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005BF3C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18005B5B0 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int8 *v6; // rcx
  int v7; // edi
  _BYTE *v8; // rcx
  _BYTE *v9; // rax
  _BYTE *v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rax
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  _BYTE *v18; // rax
  unsigned __int8 v19; // cl
  char *v20; // rdx
  unsigned __int8 *v21; // rcx
  unsigned __int8 v22; // al
  bool v23; // cc
  bool v24; // zf
  bool v25; // cc
  _BYTE *v26; // rax
  bool v27; // cc
  _BYTE *v28; // rax
  _BYTE *v29; // rax
  bool v30; // cc
  _BYTE *v31; // rax
  _BYTE *v32; // rax
  bool v33; // cc
  _BYTE *v34; // rax
  _BYTE *v35; // rax
  _BYTE *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  _BYTE *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  _BYTE *v43; // rax
  bool v44; // zf
  unsigned __int8 *v45; // rcx
  unsigned __int8 v46; // al
  _BYTE *v47; // rax

  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(a1 + 64);
      v5 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 48) = v4;
      if ( v5 - v4 < 5 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
          a1,
          a2,
          a3);
      v6 = *(unsigned __int8 **)(a1 + 64);
      if ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v6] & 0x20) == 0 )
        break;
      do
      {
        *(_QWORD *)(a1 + 64) = v6 + 1;
        if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v6 + 1) )
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
            a1,
            a2,
            a3);
        v6 = *(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v6] & 0x20) != 0 );
    }
    if ( *v6 <= 0x5Cu )
    {
      if ( *v6 > 0x2Du )
      {
        if ( *v6 > 0x39u )
        {
          if ( *v6 <= 0x3Au )
          {
            ++*(_QWORD *)(a1 + 64);
            *(_DWORD *)(a1 + 80) = 10;
            return *(unsigned int *)(a1 + 80);
          }
          if ( *v6 == 91 )
          {
            ++*(_QWORD *)(a1 + 64);
            *(_DWORD *)(a1 + 80) = 6;
            return *(unsigned int *)(a1 + 80);
          }
          goto LABEL_156;
        }
        if ( *v6 <= 0x2Fu )
        {
LABEL_156:
          ++*(_QWORD *)(a1 + 64);
          goto LABEL_157;
        }
        if ( *v6 > 0x30u )
          goto LABEL_114;
      }
      else
      {
        if ( *v6 <= 0x22u )
        {
          if ( !*v6 )
          {
            *(_DWORD *)(a1 + 80) = 13;
            *(_QWORD *)(a1 + 64) = v6 + 1;
            return *(unsigned int *)(a1 + 80);
          }
          if ( *v6 <= 0x21u )
            goto LABEL_156;
          v7 = 0;
          *(_QWORD *)(a1 + 64) = v6 + 1;
          *(_QWORD *)(a1 + 56) = v6 + 1;
          v19 = v6[1];
          if ( v19 <= 0x1Fu )
            goto LABEL_157;
          while ( 1 )
          {
            v20 = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm;
            if ( `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v19] < 0 )
              goto LABEL_104;
            if ( v19 <= 0x1Fu )
              goto LABEL_54;
            ++*(_QWORD *)(a1 + 64);
            if ( v19 <= 0x22u )
            {
              *(_DWORD *)(a1 + 80) = 4;
              return *(unsigned int *)(a1 + 80);
            }
            if ( *(_QWORD *)(a1 + 72) <= *(_QWORD *)(a1 + 64) )
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                (__int64)`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm,
                a3);
            v21 = *(unsigned __int8 **)(a1 + 64);
            v22 = *v21;
            if ( *v21 <= 0x65u )
            {
              if ( v22 <= 0x2Fu )
              {
                if ( v22 == 34 )
                  goto LABEL_104;
                v23 = v22 <= 0x2Eu;
                goto LABEL_53;
              }
              if ( v22 <= 0x5Cu )
              {
                v23 = v22 <= 0x5Bu;
LABEL_53:
                if ( v23 )
                  goto LABEL_54;
                goto LABEL_104;
              }
              v24 = v22 == 98;
              goto LABEL_59;
            }
            if ( v22 <= 0x71u )
            {
              if ( v22 <= 0x66u )
                goto LABEL_104;
              v24 = v22 == 110;
LABEL_59:
              if ( !v24 )
                goto LABEL_54;
              goto LABEL_104;
            }
            if ( v22 > 0x73u )
              break;
            v25 = v22 <= 0x72u;
LABEL_103:
            if ( !v25 )
              goto LABEL_54;
LABEL_104:
            if ( *(_QWORD *)(a1 + 72) <= ++*(_QWORD *)(a1 + 64) )
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                (__int64)v20,
                a3);
            v19 = **(_BYTE **)(a1 + 64);
          }
          if ( v22 <= 0x74u )
            goto LABEL_104;
          if ( v22 > 0x75u )
            goto LABEL_54;
          *(_QWORD *)(a1 + 64) = v21 + 1;
          if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v21 + 1) )
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
              a1,
              (__int64)v20,
              a3);
          v26 = *(_BYTE **)(a1 + 64);
          if ( *v26 > 0x40u )
          {
            if ( *v26 <= 0x46u )
              goto LABEL_77;
            if ( *v26 <= 0x60u )
              goto LABEL_54;
            v27 = *v26 <= 0x66u;
          }
          else
          {
            if ( *v26 <= 0x2Fu )
              goto LABEL_54;
            v27 = *v26 <= 0x39u;
          }
          if ( !v27 )
            goto LABEL_54;
LABEL_77:
          v28 = v26 + 1;
          *(_QWORD *)(a1 + 64) = v28;
          if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v28 )
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
              a1,
              (__int64)v20,
              a3);
          v29 = *(_BYTE **)(a1 + 64);
          if ( *v29 > 0x40u )
          {
            if ( *v29 <= 0x46u )
              goto LABEL_86;
            if ( *v29 <= 0x60u )
              goto LABEL_54;
            v30 = *v29 <= 0x66u;
          }
          else
          {
            if ( *v29 <= 0x2Fu )
              goto LABEL_54;
            v30 = *v29 <= 0x39u;
          }
          if ( !v30 )
            goto LABEL_54;
LABEL_86:
          v31 = v29 + 1;
          *(_QWORD *)(a1 + 64) = v31;
          if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v31 )
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
              a1,
              (__int64)v20,
              a3);
          v32 = *(_BYTE **)(a1 + 64);
          if ( *v32 > 0x40u )
          {
            if ( *v32 <= 0x46u )
              goto LABEL_95;
            if ( *v32 <= 0x60u )
              goto LABEL_54;
            v33 = *v32 <= 0x66u;
          }
          else
          {
            if ( *v32 <= 0x2Fu )
              goto LABEL_54;
            v33 = *v32 <= 0x39u;
          }
          if ( !v33 )
            goto LABEL_54;
LABEL_95:
          v34 = v32 + 1;
          *(_QWORD *)(a1 + 64) = v34;
          if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v34 )
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
              a1,
              (__int64)v20,
              a3);
          v35 = *(_BYTE **)(a1 + 64);
          if ( *v35 > 0x40u )
          {
            if ( *v35 <= 0x46u )
              goto LABEL_104;
            if ( *v35 <= 0x60u )
              goto LABEL_54;
            v25 = *v35 <= 0x66u;
          }
          else
          {
            if ( *v35 <= 0x2Fu )
              goto LABEL_54;
            v25 = *v35 <= 0x39u;
          }
          goto LABEL_103;
        }
        if ( *v6 <= 0x2Bu )
          goto LABEL_156;
        v23 = *v6 <= 0x2Cu;
        v36 = v6 + 1;
        *(_QWORD *)(a1 + 64) = v6 + 1;
        if ( v23 )
        {
          *(_DWORD *)(a1 + 80) = 11;
          return *(unsigned int *)(a1 + 80);
        }
        if ( *v36 <= 0x2Fu )
          goto LABEL_157;
        if ( *v36 > 0x30u )
        {
          if ( *v36 > 0x39u )
            goto LABEL_157;
          do
          {
LABEL_114:
            v37 = ++*(_QWORD *)(a1 + 64);
            v38 = *(_QWORD *)(a1 + 72) - v37;
            *(_QWORD *)(a1 + 56) = v37;
            if ( v38 < 3 )
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                a2,
                a3);
            v39 = **(unsigned __int8 **)(a1 + 64);
          }
          while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v39] & 0x40) != 0 );
          if ( (unsigned __int8)v39 > 0x44u )
          {
LABEL_135:
            if ( (unsigned __int8)v39 <= 0x45u )
              goto LABEL_138;
            v44 = (_BYTE)v39 == 101;
LABEL_137:
            if ( !v44 )
              goto LABEL_55;
LABEL_138:
            v45 = (unsigned __int8 *)++*(_QWORD *)(a1 + 64);
            v46 = *v45;
            if ( *v45 > 0x2Cu )
            {
              if ( v46 > 0x2Du )
              {
                v7 = 1;
                if ( v46 <= 0x2Fu || v46 > 0x39u )
                  goto LABEL_54;
                do
                {
LABEL_147:
                  if ( *(_QWORD *)(a1 + 72) <= ++*(_QWORD *)(a1 + 64) )
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                      a1,
                      a2,
                      a3);
                  v47 = *(_BYTE **)(a1 + 64);
                }
                while ( *v47 > 0x2Fu && *v47 <= 0x39u );
                goto LABEL_55;
              }
            }
            else if ( v46 != 43 )
            {
              v7 = 1;
              goto LABEL_54;
            }
            v7 = 1;
            *(_QWORD *)(a1 + 64) = v45 + 1;
            if ( v45[1] <= 0x2Fu || v45[1] >= 0x3Au )
              goto LABEL_54;
            goto LABEL_147;
          }
          if ( (_BYTE)v39 != 46 )
            goto LABEL_55;
LABEL_119:
          ++*(_QWORD *)(a1 + 64);
          v7 = 1;
          v40 = *(_BYTE **)(a1 + 64);
          if ( *v40 <= 0x2Fu || *v40 > 0x39u )
            goto LABEL_54;
          while ( 1 )
          {
            v41 = ++*(_QWORD *)(a1 + 64);
            v42 = *(_QWORD *)(a1 + 72) - v41;
            *(_QWORD *)(a1 + 56) = v41;
            if ( v42 < 3 )
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                a2,
                a3);
            LOBYTE(v39) = **(_BYTE **)(a1 + 64);
            if ( (unsigned __int8)v39 > 0x44u )
              goto LABEL_135;
            if ( (unsigned __int8)v39 <= 0x2Fu || (unsigned __int8)v39 > 0x39u )
              goto LABEL_55;
          }
        }
      }
      v43 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
      *(_QWORD *)(a1 + 64) = v43;
      *(_QWORD *)(a1 + 56) = v43;
      if ( *v43 > 0x44u )
      {
        if ( *v43 <= 0x45u )
          goto LABEL_138;
        v44 = *v43 == 101;
        goto LABEL_137;
      }
      if ( *v43 != 46 )
        goto LABEL_55;
      goto LABEL_119;
    }
    if ( *v6 <= 0x74u )
    {
      if ( *v6 <= 0x66u )
      {
        if ( *v6 <= 0x5Du )
        {
          ++*(_QWORD *)(a1 + 64);
          *(_DWORD *)(a1 + 80) = 8;
          return *(unsigned int *)(a1 + 80);
        }
        if ( *v6 > 0x65u )
        {
          v7 = 0;
          v9 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
          *(_QWORD *)(a1 + 64) = v9;
          *(_QWORD *)(a1 + 56) = v9;
          if ( *v9 != 97 )
            goto LABEL_157;
          v10 = v9 + 1;
          *(_QWORD *)(a1 + 64) = v10;
          if ( *v10 == 108 )
          {
            v11 = v10 + 1;
            *(_QWORD *)(a1 + 64) = v11;
            if ( *v11 == 115 )
            {
              v12 = v11 + 1;
              *(_QWORD *)(a1 + 64) = v12;
              if ( *v12 == 101 )
              {
                *(_DWORD *)(a1 + 80) = 2;
                *(_QWORD *)(a1 + 64) = v12 + 1;
                return *(unsigned int *)(a1 + 80);
              }
            }
          }
          goto LABEL_54;
        }
        goto LABEL_156;
      }
      if ( *v6 == 110 )
      {
        v7 = 0;
        v13 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
        *(_QWORD *)(a1 + 64) = v13;
        *(_QWORD *)(a1 + 56) = v13;
        if ( *v13 != 117 )
          goto LABEL_157;
        v14 = v13 + 1;
        *(_QWORD *)(a1 + 64) = v14;
        if ( *v14 == 108 )
        {
          v15 = v14 + 1;
          *(_QWORD *)(a1 + 64) = v15;
          if ( *v15 == 108 )
          {
            *(_DWORD *)(a1 + 80) = 3;
            *(_QWORD *)(a1 + 64) = v15 + 1;
            return *(unsigned int *)(a1 + 80);
          }
        }
      }
      else
      {
        if ( *v6 <= 0x73u )
          goto LABEL_156;
        v7 = 0;
        v16 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
        *(_QWORD *)(a1 + 64) = v16;
        *(_QWORD *)(a1 + 56) = v16;
        if ( *v16 != 114 )
          goto LABEL_157;
        v17 = v16 + 1;
        *(_QWORD *)(a1 + 64) = v17;
        if ( *v17 == 117 )
        {
          v18 = v17 + 1;
          *(_QWORD *)(a1 + 64) = v18;
          if ( *v18 == 101 )
          {
            *(_DWORD *)(a1 + 80) = 1;
            *(_QWORD *)(a1 + 64) = v18 + 1;
            return *(unsigned int *)(a1 + 80);
          }
        }
      }
LABEL_54:
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
      if ( v7 )
      {
LABEL_55:
        *(_DWORD *)(a1 + 80) = 5;
        return *(unsigned int *)(a1 + 80);
      }
LABEL_157:
      *(_DWORD *)(a1 + 80) = 12;
      return *(unsigned int *)(a1 + 80);
    }
    if ( *v6 <= 0x7Cu )
    {
      if ( *v6 == 123 )
      {
        ++*(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = 7;
        return *(unsigned int *)(a1 + 80);
      }
      goto LABEL_156;
    }
    if ( *v6 <= 0x7Du )
      break;
    if ( *v6 != 0xEF )
      goto LABEL_156;
    v7 = 0;
    v8 = v6 + 1;
    *(_QWORD *)(a1 + 64) = v8;
    *(_QWORD *)(a1 + 56) = v8;
    if ( *v8 != 0xBB )
      goto LABEL_157;
    *(_QWORD *)(a1 + 64) = v8 + 1;
    if ( v8[1] != 0xBF )
      goto LABEL_54;
    *(_QWORD *)(a1 + 64) = v8 + 2;
  }
  ++*(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 80) = 9;
  return *(unsigned int *)(a1 + 80);
}
