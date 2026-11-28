/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x180116A48
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x18011B348 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18011C4A8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        char *a2,
        unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v4; // rsi
  int v6; // edx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int16 *v10; // r14
  char *v11; // rsi
  unsigned __int16 v12; // di
  __int16 v13; // bx
  unsigned __int16 v14; // cx
  __int64 v15; // rdx
  char v17; // [rsp+28h] [rbp-E0h]
  int v18; // [rsp+2Ch] [rbp-DCh]
  __int64 v19; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v20; // [rsp+38h] [rbp-D0h]
  const wchar_t *v21; // [rsp+50h] [rbp-B8h]
  int v22; // [rsp+58h] [rbp-B0h]
  _WORD v23[2]; // [rsp+5Ch] [rbp-ACh]
  const char *v24; // [rsp+60h] [rbp-A8h]
  const wchar_t *v25; // [rsp+68h] [rbp-A0h]
  int v26; // [rsp+70h] [rbp-98h]
  __int16 v27; // [rsp+74h] [rbp-94h]
  const char *v28; // [rsp+78h] [rbp-90h]
  const wchar_t *v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+88h] [rbp-80h]
  __int16 v31; // [rsp+8Ch] [rbp-7Ch]
  const char *v32; // [rsp+90h] [rbp-78h]
  const wchar_t *v33; // [rsp+98h] [rbp-70h]
  int v34; // [rsp+A0h] [rbp-68h]
  __int16 v35; // [rsp+A4h] [rbp-64h]
  const char *v36; // [rsp+A8h] [rbp-60h]
  const wchar_t *v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B8h] [rbp-50h]
  __int16 v39; // [rsp+BCh] [rbp-4Ch]
  const char *v40; // [rsp+C0h] [rbp-48h]
  const wchar_t *v41; // [rsp+C8h] [rbp-40h]
  int v42; // [rsp+D0h] [rbp-38h]
  __int16 v43; // [rsp+D4h] [rbp-34h]
  const char *v44; // [rsp+D8h] [rbp-30h]
  const wchar_t *v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E8h] [rbp-20h]
  __int16 v47; // [rsp+ECh] [rbp-1Ch]
  const char *v48; // [rsp+F0h] [rbp-18h]
  const wchar_t *v49; // [rsp+F8h] [rbp-10h]
  int v50; // [rsp+100h] [rbp-8h]
  __int16 v51; // [rsp+104h] [rbp-4h]
  const char *v52; // [rsp+108h] [rbp+0h]
  const wchar_t *v53; // [rsp+110h] [rbp+8h]
  int v54; // [rsp+118h] [rbp+10h]
  __int16 v55; // [rsp+11Ch] [rbp+14h]
  const char *v56; // [rsp+120h] [rbp+18h]
  const wchar_t *v57; // [rsp+128h] [rbp+20h]
  int v58; // [rsp+130h] [rbp+28h]
  __int16 v59; // [rsp+134h] [rbp+2Ch]
  const char *v60; // [rsp+138h] [rbp+30h]
  const wchar_t *v61; // [rsp+140h] [rbp+38h]
  int v62; // [rsp+148h] [rbp+40h]
  __int16 v63; // [rsp+14Ch] [rbp+44h]
  const char *v64; // [rsp+150h] [rbp+48h]
  const wchar_t *v65; // [rsp+158h] [rbp+50h]
  int v66; // [rsp+160h] [rbp+58h]
  __int16 v67; // [rsp+164h] [rbp+5Ch]
  const char *v68; // [rsp+168h] [rbp+60h]
  const wchar_t *v69; // [rsp+170h] [rbp+68h]
  int v70; // [rsp+178h] [rbp+70h]
  __int16 v71; // [rsp+17Ch] [rbp+74h]
  const char *v72; // [rsp+180h] [rbp+78h]
  const wchar_t *v73; // [rsp+188h] [rbp+80h]
  int v74; // [rsp+190h] [rbp+88h]
  __int16 v75; // [rsp+194h] [rbp+8Ch]
  const char *v76; // [rsp+198h] [rbp+90h]
  const wchar_t *v77; // [rsp+1A0h] [rbp+98h]
  int v78; // [rsp+1A8h] [rbp+A0h]
  __int16 v79; // [rsp+1ACh] [rbp+A4h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  __int64 v81; // [rsp+1B8h] [rbp+B0h]
  __int64 v82; // [rsp+1C0h] [rbp+B8h]

  v17 = a4;
  v20 = a3;
  v4 = L"alnum";
  v19 = a1;
  v23[0] = 263;
  v21 = L"alnum";
  v24 = "alpha";
  v22 = 5;
  v25 = L"alpha";
  v26 = 5;
  v27 = 259;
  v30 = 5;
  v28 = "blank";
  v29 = L"blank";
  v32 = "cntrl";
  v33 = L"cntrl";
  v35 = 32;
  v36 = "d";
  v37 = L"d";
  v40 = "digit";
  v41 = L"digit";
  v44 = "graph";
  v45 = L"graph";
  v47 = 279;
  v48 = "lower";
  v49 = L"lower";
  v51 = 2;
  v52 = "print";
  v53 = L"print";
  v55 = 471;
  v56 = "punct";
  v57 = L"punct";
  v59 = 16;
  v60 = "space";
  v61 = L"space";
  v31 = 72;
  v34 = 5;
  v38 = 1;
  v39 = 4;
  v42 = 5;
  v43 = 4;
  v46 = 5;
  v50 = 5;
  v54 = 5;
  v58 = 5;
  v62 = 5;
  v63 = 72;
  v67 = 72;
  v64 = "s";
  v66 = 1;
  v65 = L"s";
  v6 = 0;
  v70 = 5;
  v68 = "upper";
  v69 = L"upper";
  v72 = "w";
  v73 = L"w";
  v75 = -1;
  v76 = "xdigit";
  v77 = L"xdigit";
  v79 = 128;
  v71 = 1;
  v74 = 1;
  v78 = 6;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v18 = 0;
  if ( L"alnum" )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = ((char *)a3 - a2) >> 1;
    while ( v9 != (2LL * *(unsigned int *)&v23[v8 - 2]) >> 1 )
    {
LABEL_10:
      ++v7;
      v18 = ++v6;
      v8 = 12 * v7;
      v4 = (&v21)[3 * v7];
      if ( !v4 )
        goto LABEL_13;
    }
    v10 = (unsigned __int16 *)a2;
    if ( a2 != (char *)a3 )
    {
      v11 = (char *)((char *)v4 - a2);
      while ( 1 )
      {
        v12 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v11);
        v13 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a1 + 8), *v10);
        if ( v13 != (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(v19 + 8), v12) )
        {
          v6 = v18;
          a3 = v20;
          a1 = v19;
          goto LABEL_10;
        }
        if ( ++v10 == v20 )
          break;
        a1 = v19;
      }
      v6 = v18;
    }
LABEL_13:
    a4 = v17;
  }
  v14 = 0;
  v15 = 3LL * v6;
  if ( (&v21)[v15] )
    v14 = v23[4 * v15];
  if ( a4 && (v14 & 3) != 0 )
    v14 |= 3u;
  return v14;
}
