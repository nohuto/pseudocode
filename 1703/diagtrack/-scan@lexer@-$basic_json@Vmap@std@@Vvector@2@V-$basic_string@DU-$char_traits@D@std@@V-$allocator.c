/*
 * XREFs of ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18002A694
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x180029ED0 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180029FF4 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18002A990 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned __int8 *v4; // rcx
  int v5; // edi
  unsigned __int8 v6; // cl
  _BYTE *v8; // rax
  _BYTE *v9; // rax
  _BYTE *v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  _BYTE *v18; // rax
  _BYTE *v19; // rcx
  _BYTE *v20; // rax
  _BYTE *v21; // rax
  _BYTE *v22; // rax
  unsigned __int8 *v23; // rcx
  unsigned __int8 v24; // al
  bool v25; // cc
  bool v26; // zf
  bool v27; // cc
  _BYTE *v28; // rax
  bool v29; // cc
  _BYTE *v30; // rax
  _BYTE *v31; // rax
  bool v32; // cc
  _BYTE *v33; // rax
  _BYTE *v34; // rax
  bool v35; // cc
  _BYTE *v36; // rax
  _BYTE *v37; // rax
  _BYTE *v38; // rax
  bool v39; // zf
  _BYTE *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int8 *v43; // rcx
  unsigned __int8 v44; // al
  _BYTE *v45; // rax

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = *(_QWORD *)(a1 + 64);
      v3 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 48) = v2;
      if ( v3 - v2 < 5 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
      v4 = *(unsigned __int8 **)(a1 + 64);
      if ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v4] & 0x20) == 0 )
        break;
      do
      {
        *(_QWORD *)(a1 + 64) = v4 + 1;
        if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v4 + 1) )
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
        v4 = *(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v4] & 0x20) != 0 );
    }
    if ( *v4 <= 0x5Cu )
      break;
    if ( *v4 <= 0x74u )
    {
      if ( *v4 > 0x66u )
      {
        if ( *v4 == 110 )
        {
          v5 = 0;
          v16 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
          *(_QWORD *)(a1 + 64) = v16;
          *(_QWORD *)(a1 + 56) = v16;
          if ( *v16 == 117 )
          {
            v17 = v16 + 1;
            *(_QWORD *)(a1 + 64) = v17;
            if ( *v17 == 108 )
            {
              v18 = v17 + 1;
              *(_QWORD *)(a1 + 64) = v18;
              if ( *v18 == 108 )
              {
                *(_DWORD *)(a1 + 80) = 3;
                *(_QWORD *)(a1 + 64) = v18 + 1;
                return *(unsigned int *)(a1 + 80);
              }
            }
            goto LABEL_80;
          }
        }
        else
        {
          if ( *v4 <= 0x73u )
            goto LABEL_58;
          v5 = 0;
          v20 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
          *(_QWORD *)(a1 + 64) = v20;
          *(_QWORD *)(a1 + 56) = v20;
          if ( *v20 == 114 )
          {
            v21 = v20 + 1;
            *(_QWORD *)(a1 + 64) = v21;
            if ( *v21 == 117 )
            {
              v22 = v21 + 1;
              *(_QWORD *)(a1 + 64) = v22;
              if ( *v22 == 101 )
              {
                *(_DWORD *)(a1 + 80) = 1;
                *(_QWORD *)(a1 + 64) = v22 + 1;
                return *(unsigned int *)(a1 + 80);
              }
            }
            goto LABEL_80;
          }
        }
LABEL_81:
        *(_DWORD *)(a1 + 80) = 12;
        return *(unsigned int *)(a1 + 80);
      }
      if ( *v4 <= 0x5Du )
      {
        ++*(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = 8;
        return *(unsigned int *)(a1 + 80);
      }
      if ( *v4 <= 0x65u )
        goto LABEL_58;
      v5 = 0;
      v8 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
      *(_QWORD *)(a1 + 64) = v8;
      *(_QWORD *)(a1 + 56) = v8;
      if ( *v8 != 97 )
        goto LABEL_81;
      v9 = v8 + 1;
      *(_QWORD *)(a1 + 64) = v9;
      if ( *v9 == 108 )
      {
        v10 = v9 + 1;
        *(_QWORD *)(a1 + 64) = v10;
        if ( *v10 == 115 )
        {
          v11 = v10 + 1;
          *(_QWORD *)(a1 + 64) = v11;
          if ( *v11 == 101 )
          {
            *(_DWORD *)(a1 + 80) = 2;
            *(_QWORD *)(a1 + 64) = v11 + 1;
            return *(unsigned int *)(a1 + 80);
          }
        }
      }
LABEL_80:
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
      if ( !v5 )
        goto LABEL_81;
LABEL_37:
      *(_DWORD *)(a1 + 80) = 5;
      return *(unsigned int *)(a1 + 80);
    }
    if ( *v4 <= 0x7Cu )
    {
      if ( *v4 == 123 )
      {
        ++*(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = 7;
        return *(unsigned int *)(a1 + 80);
      }
      goto LABEL_58;
    }
    if ( *v4 <= 0x7Du )
    {
      ++*(_QWORD *)(a1 + 64);
      *(_DWORD *)(a1 + 80) = 9;
      return *(unsigned int *)(a1 + 80);
    }
    if ( *v4 != 0xEF )
      goto LABEL_58;
    v5 = 0;
    v19 = v4 + 1;
    *(_QWORD *)(a1 + 64) = v19;
    *(_QWORD *)(a1 + 56) = v19;
    if ( *v19 != 0xBB )
      goto LABEL_81;
    *(_QWORD *)(a1 + 64) = v19 + 1;
    if ( v19[1] != 0xBF )
      goto LABEL_80;
    *(_QWORD *)(a1 + 64) = v19 + 2;
  }
  if ( *v4 > 0x2Du )
  {
    if ( *v4 > 0x39u )
    {
      if ( *v4 <= 0x3Au )
      {
        ++*(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = 10;
        return *(unsigned int *)(a1 + 80);
      }
      if ( *v4 == 91 )
      {
        ++*(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = 6;
        return *(unsigned int *)(a1 + 80);
      }
LABEL_58:
      ++*(_QWORD *)(a1 + 64);
      goto LABEL_81;
    }
    if ( *v4 <= 0x2Fu )
      goto LABEL_58;
    if ( *v4 > 0x30u )
      goto LABEL_44;
    goto LABEL_35;
  }
  if ( *v4 > 0x22u )
  {
    if ( *v4 <= 0x2Bu )
      goto LABEL_58;
    if ( *v4 <= 0x2Cu )
    {
      ++*(_QWORD *)(a1 + 64);
      *(_DWORD *)(a1 + 80) = 11;
      return *(unsigned int *)(a1 + 80);
    }
    v38 = (_BYTE *)++*(_QWORD *)(a1 + 64);
    if ( *v38 <= 0x2Fu )
      goto LABEL_81;
    if ( *v38 > 0x30u )
    {
      if ( *v38 > 0x39u )
        goto LABEL_81;
      do
      {
LABEL_44:
        v13 = ++*(_QWORD *)(a1 + 64);
        v14 = *(_QWORD *)(a1 + 72) - v13;
        *(_QWORD *)(a1 + 56) = v13;
        if ( v14 < 3 )
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
        v15 = **(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v15] & 0x40) != 0 );
      if ( (unsigned __int8)v15 > 0x44u )
      {
LABEL_144:
        if ( (unsigned __int8)v15 <= 0x45u )
          goto LABEL_147;
        v39 = (_BYTE)v15 == 101;
LABEL_146:
        if ( !v39 )
          goto LABEL_37;
LABEL_147:
        v43 = (unsigned __int8 *)++*(_QWORD *)(a1 + 64);
        v44 = *v43;
        if ( *v43 > 0x2Cu )
        {
          if ( v44 > 0x2Du )
          {
            v5 = 1;
            if ( v44 <= 0x2Fu || v44 > 0x39u )
              goto LABEL_80;
            goto LABEL_156;
          }
        }
        else if ( v44 != 43 )
        {
          v5 = 1;
          goto LABEL_80;
        }
        v5 = 1;
        *(_QWORD *)(a1 + 64) = v43 + 1;
        if ( v43[1] <= 0x2Fu || v43[1] >= 0x3Au )
          goto LABEL_80;
        do
        {
LABEL_156:
          if ( *(_QWORD *)(a1 + 72) <= ++*(_QWORD *)(a1 + 64) )
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v45 = *(_BYTE **)(a1 + 64);
        }
        while ( *v45 > 0x2Fu && *v45 <= 0x39u );
        goto LABEL_37;
      }
      if ( (_BYTE)v15 != 46 )
        goto LABEL_37;
LABEL_136:
      ++*(_QWORD *)(a1 + 64);
      v5 = 1;
      v40 = *(_BYTE **)(a1 + 64);
      if ( *v40 <= 0x2Fu || *v40 > 0x39u )
        goto LABEL_80;
      while ( 1 )
      {
        v41 = ++*(_QWORD *)(a1 + 64);
        v42 = *(_QWORD *)(a1 + 72) - v41;
        *(_QWORD *)(a1 + 56) = v41;
        if ( v42 < 3 )
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
        LOBYTE(v15) = **(_BYTE **)(a1 + 64);
        if ( (unsigned __int8)v15 > 0x44u )
          goto LABEL_144;
        if ( (unsigned __int8)v15 <= 0x2Fu || (unsigned __int8)v15 > 0x39u )
          goto LABEL_37;
      }
    }
LABEL_35:
    v12 = (_BYTE *)(*(_QWORD *)(a1 + 64) + 1LL);
    *(_QWORD *)(a1 + 64) = v12;
    *(_QWORD *)(a1 + 56) = v12;
    if ( *v12 > 0x44u )
    {
      if ( *v12 <= 0x45u )
        goto LABEL_147;
      v39 = *v12 == 101;
      goto LABEL_146;
    }
    if ( *v12 != 46 )
      goto LABEL_37;
    goto LABEL_136;
  }
  if ( !*v4 )
  {
    ++*(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 80) = 13;
    return *(unsigned int *)(a1 + 80);
  }
  if ( *v4 <= 0x21u )
    goto LABEL_58;
  v5 = 0;
  *(_QWORD *)(a1 + 64) = v4 + 1;
  *(_QWORD *)(a1 + 56) = v4 + 1;
  v6 = v4[1];
  if ( v6 <= 0x1Fu )
    goto LABEL_81;
  while ( 1 )
  {
    if ( `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v6] < 0 )
      goto LABEL_11;
    if ( v6 <= 0x1Fu )
      goto LABEL_80;
    ++*(_QWORD *)(a1 + 64);
    if ( v6 <= 0x22u )
      break;
    if ( *(_QWORD *)(a1 + 72) <= *(_QWORD *)(a1 + 64) )
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
    v23 = *(unsigned __int8 **)(a1 + 64);
    v24 = *v23;
    if ( *v23 <= 0x65u )
    {
      if ( v24 <= 0x2Fu )
      {
        if ( v24 == 34 )
          goto LABEL_11;
        v25 = v24 <= 0x2Eu;
        goto LABEL_79;
      }
      if ( v24 <= 0x5Cu )
      {
        v25 = v24 <= 0x5Bu;
LABEL_79:
        if ( v25 )
          goto LABEL_80;
        goto LABEL_11;
      }
      v26 = v24 == 98;
      goto LABEL_84;
    }
    if ( v24 <= 0x71u )
    {
      if ( v24 <= 0x66u )
        goto LABEL_11;
      v26 = v24 == 110;
LABEL_84:
      if ( !v26 )
        goto LABEL_80;
      goto LABEL_11;
    }
    if ( v24 > 0x73u )
    {
      if ( v24 <= 0x74u )
        goto LABEL_11;
      if ( v24 > 0x75u )
        goto LABEL_80;
      *(_QWORD *)(a1 + 64) = v23 + 1;
      if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v23 + 1) )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
      v28 = *(_BYTE **)(a1 + 64);
      if ( *v28 > 0x40u )
      {
        if ( *v28 > 0x46u )
        {
          if ( *v28 <= 0x60u )
            goto LABEL_80;
          v29 = *v28 <= 0x66u;
          goto LABEL_101;
        }
      }
      else
      {
        if ( *v28 <= 0x2Fu )
          goto LABEL_80;
        v29 = *v28 <= 0x39u;
LABEL_101:
        if ( !v29 )
          goto LABEL_80;
      }
      v30 = v28 + 1;
      *(_QWORD *)(a1 + 64) = v30;
      if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v30 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
      v31 = *(_BYTE **)(a1 + 64);
      if ( *v31 > 0x40u )
      {
        if ( *v31 > 0x46u )
        {
          if ( *v31 <= 0x60u )
            goto LABEL_80;
          v32 = *v31 <= 0x66u;
          goto LABEL_110;
        }
      }
      else
      {
        if ( *v31 <= 0x2Fu )
          goto LABEL_80;
        v32 = *v31 <= 0x39u;
LABEL_110:
        if ( !v32 )
          goto LABEL_80;
      }
      v33 = v31 + 1;
      *(_QWORD *)(a1 + 64) = v33;
      if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v33 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
      v34 = *(_BYTE **)(a1 + 64);
      if ( *v34 > 0x40u )
      {
        if ( *v34 > 0x46u )
        {
          if ( *v34 <= 0x60u )
            goto LABEL_80;
          v35 = *v34 <= 0x66u;
          goto LABEL_119;
        }
      }
      else
      {
        if ( *v34 <= 0x2Fu )
          goto LABEL_80;
        v35 = *v34 <= 0x39u;
LABEL_119:
        if ( !v35 )
          goto LABEL_80;
      }
      v36 = v34 + 1;
      *(_QWORD *)(a1 + 64) = v36;
      if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v36 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
      v37 = *(_BYTE **)(a1 + 64);
      if ( *v37 > 0x40u )
      {
        if ( *v37 <= 0x46u )
          goto LABEL_11;
        if ( *v37 <= 0x60u )
          goto LABEL_80;
        v27 = *v37 <= 0x66u;
      }
      else
      {
        if ( *v37 <= 0x2Fu )
          goto LABEL_80;
        v27 = *v37 <= 0x39u;
      }
      goto LABEL_128;
    }
    v27 = v24 <= 0x72u;
LABEL_128:
    if ( !v27 )
      goto LABEL_80;
LABEL_11:
    if ( *(_QWORD *)(a1 + 72) <= ++*(_QWORD *)(a1 + 64) )
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
    v6 = **(_BYTE **)(a1 + 64);
  }
  *(_DWORD *)(a1 + 80) = 4;
  return *(unsigned int *)(a1 + 80);
}
