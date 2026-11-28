/*
 * XREFs of ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x180116DDC
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x18011B3E0 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18011C5FC (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v4; // r14
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // r12
  __int64 v7; // r8
  int v8; // r13d
  __int64 v9; // r15
  __int64 v10; // rax
  wchar_t v11; // di
  __int16 v12; // bx
  unsigned __int16 v13; // cx
  char v15; // [rsp+28h] [rbp-E0h]
  const wchar_t *v17; // [rsp+40h] [rbp-C8h]
  int v18; // [rsp+48h] [rbp-C0h]
  _WORD v19[2]; // [rsp+4Ch] [rbp-BCh]
  const char *v20; // [rsp+50h] [rbp-B8h]
  const wchar_t *v21; // [rsp+58h] [rbp-B0h]
  int v22; // [rsp+60h] [rbp-A8h]
  __int16 v23; // [rsp+64h] [rbp-A4h]
  const char *v24; // [rsp+68h] [rbp-A0h]
  const wchar_t *v25; // [rsp+70h] [rbp-98h]
  int v26; // [rsp+78h] [rbp-90h]
  __int16 v27; // [rsp+7Ch] [rbp-8Ch]
  const char *v28; // [rsp+80h] [rbp-88h]
  const wchar_t *v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  __int16 v31; // [rsp+94h] [rbp-74h]
  const char *v32; // [rsp+98h] [rbp-70h]
  const wchar_t *v33; // [rsp+A0h] [rbp-68h]
  int v34; // [rsp+A8h] [rbp-60h]
  __int16 v35; // [rsp+ACh] [rbp-5Ch]
  const char *v36; // [rsp+B0h] [rbp-58h]
  const wchar_t *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  __int16 v39; // [rsp+C4h] [rbp-44h]
  const char *v40; // [rsp+C8h] [rbp-40h]
  const wchar_t *v41; // [rsp+D0h] [rbp-38h]
  int v42; // [rsp+D8h] [rbp-30h]
  __int16 v43; // [rsp+DCh] [rbp-2Ch]
  const char *v44; // [rsp+E0h] [rbp-28h]
  const wchar_t *v45; // [rsp+E8h] [rbp-20h]
  int v46; // [rsp+F0h] [rbp-18h]
  __int16 v47; // [rsp+F4h] [rbp-14h]
  const char *v48; // [rsp+F8h] [rbp-10h]
  const wchar_t *v49; // [rsp+100h] [rbp-8h]
  int v50; // [rsp+108h] [rbp+0h]
  __int16 v51; // [rsp+10Ch] [rbp+4h]
  const char *v52; // [rsp+110h] [rbp+8h]
  const wchar_t *v53; // [rsp+118h] [rbp+10h]
  int v54; // [rsp+120h] [rbp+18h]
  __int16 v55; // [rsp+124h] [rbp+1Ch]
  const char *v56; // [rsp+128h] [rbp+20h]
  const wchar_t *v57; // [rsp+130h] [rbp+28h]
  int v58; // [rsp+138h] [rbp+30h]
  __int16 v59; // [rsp+13Ch] [rbp+34h]
  const char *v60; // [rsp+140h] [rbp+38h]
  const wchar_t *v61; // [rsp+148h] [rbp+40h]
  int v62; // [rsp+150h] [rbp+48h]
  __int16 v63; // [rsp+154h] [rbp+4Ch]
  const char *v64; // [rsp+158h] [rbp+50h]
  const wchar_t *v65; // [rsp+160h] [rbp+58h]
  int v66; // [rsp+168h] [rbp+60h]
  __int16 v67; // [rsp+16Ch] [rbp+64h]
  const char *v68; // [rsp+170h] [rbp+68h]
  const wchar_t *v69; // [rsp+178h] [rbp+70h]
  int v70; // [rsp+180h] [rbp+78h]
  __int16 v71; // [rsp+184h] [rbp+7Ch]
  const char *v72; // [rsp+188h] [rbp+80h]
  const wchar_t *v73; // [rsp+190h] [rbp+88h]
  int v74; // [rsp+198h] [rbp+90h]
  __int16 v75; // [rsp+19Ch] [rbp+94h]
  __int64 v76; // [rsp+1A0h] [rbp+98h]
  __int64 v77; // [rsp+1A8h] [rbp+A0h]
  __int64 v78; // [rsp+1B0h] [rbp+A8h]

  v15 = a4;
  v4 = L"alnum";
  v17 = L"alnum";
  v19[0] = 263;
  v18 = 5;
  v20 = "alpha";
  v5 = a2;
  v22 = 5;
  v26 = 5;
  v21 = L"alpha";
  v6 = a3;
  v27 = 72;
  v23 = 259;
  v7 = a1;
  v30 = 5;
  v24 = "blank";
  v34 = 1;
  v25 = L"blank";
  v28 = "cntrl";
  v29 = L"cntrl";
  v31 = 32;
  v32 = "d";
  v33 = L"d";
  v36 = "digit";
  v37 = L"digit";
  v40 = "graph";
  v41 = L"graph";
  v43 = 279;
  v44 = "lower";
  v45 = L"lower";
  v47 = 2;
  v48 = "print";
  v49 = L"print";
  v51 = 471;
  v52 = "punct";
  v53 = L"punct";
  v55 = 16;
  v56 = "space";
  v57 = L"space";
  v35 = 4;
  v38 = 5;
  v39 = 4;
  v42 = 5;
  v46 = 5;
  v50 = 5;
  v54 = 5;
  v58 = 5;
  v66 = 5;
  v60 = "s";
  v59 = 72;
  v61 = L"s";
  v8 = 0;
  v62 = 1;
  v64 = "upper";
  v65 = L"upper";
  v68 = "w";
  v69 = L"w";
  v71 = -1;
  v72 = "xdigit";
  v73 = L"xdigit";
  v75 = 128;
  v63 = 72;
  v67 = 1;
  v70 = 1;
  v74 = 6;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  if ( L"alnum" )
  {
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      if ( ((((char *)v6 - (char *)v5) ^ (2LL * *(unsigned int *)&v19[v10 - 2])) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( v5 == v6 )
          break;
        while ( 1 )
        {
          v11 = *v4;
          v12 = std::ctype<unsigned short>::tolower(*(_QWORD *)(v7 + 8), *v5);
          if ( v12 != (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a1 + 8), v11) )
            break;
          ++v5;
          ++v4;
          if ( v5 == v6 )
            goto LABEL_10;
          v7 = a1;
        }
        v6 = a3;
        v5 = a2;
        v7 = a1;
      }
      ++v9;
      ++v8;
      v10 = 12 * v9;
      v4 = (&v17)[3 * v9];
    }
    while ( v4 );
LABEL_10:
    a4 = v15;
  }
  v13 = 0;
  if ( (&v17)[3 * v8] )
    v13 = v19[12 * v8];
  if ( a4 && (v13 & 3) != 0 )
    v13 |= 3u;
  return v13;
}
