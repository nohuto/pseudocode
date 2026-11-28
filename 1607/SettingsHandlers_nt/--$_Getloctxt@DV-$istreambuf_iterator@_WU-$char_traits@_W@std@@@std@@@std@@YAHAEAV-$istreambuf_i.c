/*
 * XREFs of ??$_Getloctxt@DV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@0@0_KPEBD@Z @ 0x180023570
 * Callers:
 *     ?do_get@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x180031B40 (-do_get@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$istrea.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800216F8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180025D84 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18002BC48 (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x180035250 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<char,std::istreambuf_iterator<wchar_t>>(
        __int64 a1,
        __int64 a2,
        size_t a3,
        _BYTE *a4)
{
  char v6; // al
  _BYTE *v7; // rcx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r13
  void **v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rsi
  char v13; // al
  void **v14; // rax
  void **v15; // rax
  char v16; // al
  char v17; // cl
  void **v18; // rdx
  char v19; // cl
  char v21; // [rsp+20h] [rbp-50h]
  unsigned int v22; // [rsp+24h] [rbp-4Ch]
  void *v25[3]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]

  if ( *a4 )
  {
    v6 = *a4;
    v7 = a4;
    do
    {
      if ( v6 == *a4 )
        ++a3;
      v6 = *++v7;
    }
    while ( *v7 );
  }
  v26 = 15LL;
  v25[2] = 0LL;
  LOBYTE(v25[0]) = 0;
  std::string::assign((__int64)v25, a3, 0);
  v22 = -2;
  v8 = 1LL;
  v9 = v26;
  v10 = (void **)v25[0];
LABEL_7:
  v21 = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = a4[v11];
        if ( !v13 || v13 == *a4 )
          break;
        ++v11;
      }
      v14 = v25;
      if ( v9 >= 0x10 )
        v14 = v10;
      if ( *((_BYTE *)v14 + v12) )
        break;
      v11 += v8;
      v16 = a4[v11];
      if ( v16 == *a4 || !v16 )
      {
        v22 = v12;
LABEL_24:
        v18 = v25;
        if ( v9 >= 0x10 )
          v18 = v10;
        v19 = 127;
        if ( v8 < 0x7F )
          v19 = v8;
        *((_BYTE *)v18 + v12) = v19;
        v10 = (void **)v25[0];
        v9 = v26;
LABEL_29:
        v17 = v21;
        goto LABEL_30;
      }
      if ( (unsigned __int8)std::istreambuf_iterator<wchar_t>::equal(a1, a2)
        || (char)a4[v11] != *(unsigned __int16 *)std::istreambuf_iterator<unsigned short>::operator*(a1) )
      {
        goto LABEL_24;
      }
      v17 = 1;
      v21 = 1;
LABEL_30:
      if ( ++v12 >= a3 )
      {
        if ( v17 && !(unsigned __int8)std::istreambuf_iterator<wchar_t>::equal(a1, a2) )
        {
          ++v8;
          std::istreambuf_iterator<unsigned short>::_Inc(a1);
          v22 = -1;
          goto LABEL_7;
        }
        goto LABEL_34;
      }
    }
    v15 = v25;
    if ( v9 >= 0x10 )
      v15 = v10;
    v11 += *((char *)v15 + v12);
    goto LABEL_29;
  }
LABEL_34:
  if ( v9 >= 0x10 )
    operator delete(v10);
  return v22;
}
