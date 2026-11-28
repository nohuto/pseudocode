/*
 * XREFs of ??$_Getloctxt@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@0@0_KPEBD@Z @ 0x18001E100
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180022330 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022330.c)
 *     ?do_get@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x180039370 (-do_get@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 *     ?do_get_monthname@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18003A030 (-do_get_monthname@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 *     ?do_get_weekday@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18003A2C0 (-do_get_weekday@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$i.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180020B20 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800216F8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x180022EF4 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<char,std::istreambuf_iterator<char>>(__int64 *a1, __int64 a2, size_t a3, _BYTE *a4)
{
  char v7; // al
  _BYTE *v8; // rcx
  unsigned __int64 v9; // r12
  void **v10; // r13
  __int64 v11; // rbx
  __int64 v12; // r14
  char v13; // al
  void **v14; // rax
  void **v15; // rax
  char v16; // al
  __int64 v17; // rcx
  unsigned __int8 *v18; // r8
  int v19; // edx
  int v20; // eax
  char v21; // cl
  bool v22; // cf
  void **v23; // rdx
  char v24; // cl
  char v26; // [rsp+20h] [rbp-40h]
  unsigned int v27; // [rsp+24h] [rbp-3Ch]
  void *v29[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-10h]

  if ( *a4 )
  {
    v7 = *a4;
    v8 = a4;
    do
    {
      if ( v7 == *a4 )
        ++a3;
      v7 = *++v8;
    }
    while ( *v8 );
  }
  v30 = 15LL;
  v29[2] = 0LL;
  LOBYTE(v29[0]) = 0;
  std::string::assign(v29, a3);
  v27 = -2;
  v9 = 1LL;
  v10 = (void **)v29[0];
LABEL_7:
  v26 = 0;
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
      v14 = v29;
      if ( v30 >= 0x10 )
        v14 = v10;
      if ( *((_BYTE *)v14 + v12) )
        break;
      v11 += v9;
      v16 = a4[v11];
      if ( v16 == *a4 || !v16 )
      {
        v22 = v30 < 0x10;
        v27 = v12;
LABEL_37:
        v23 = v29;
        if ( !v22 )
          v23 = v10;
        v24 = 127;
        if ( v9 < 0x7F )
          v24 = v9;
        *((_BYTE *)v23 + v12) = v24;
        v10 = (void **)v29[0];
LABEL_42:
        v21 = v26;
        goto LABEL_43;
      }
      if ( (unsigned __int8)std::istreambuf_iterator<char>::equal(a1, a2) )
        goto LABEL_35;
      if ( !*((_BYTE *)a1 + 8) )
      {
        v17 = *a1;
        if ( !*a1
          || ((v18 = **(unsigned __int8 ***)(v17 + 56)) == 0LL ? (v19 = 0) : (v19 = **(_DWORD **)(v17 + 80)),
              v19 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17)) : (v20 = *v18),
              v20 == -1) )
        {
          *a1 = 0LL;
        }
        else
        {
          *((_BYTE *)a1 + 9) = v20;
        }
        *((_BYTE *)a1 + 8) = 1;
      }
      if ( a4[v11] != *((_BYTE *)a1 + 9) )
      {
LABEL_35:
        v22 = v30 < 0x10;
        goto LABEL_37;
      }
      v21 = 1;
      v26 = 1;
LABEL_43:
      if ( ++v12 >= a3 )
      {
        if ( v21 && !(unsigned __int8)std::istreambuf_iterator<char>::equal(a1, a2) )
        {
          ++v9;
          std::istreambuf_iterator<char>::_Inc(a1);
          v27 = -1;
          goto LABEL_7;
        }
        goto LABEL_47;
      }
    }
    v15 = v29;
    if ( v30 >= 0x10 )
      v15 = v10;
    v11 += *((char *)v15 + v12);
    goto LABEL_42;
  }
LABEL_47:
  if ( v30 >= 0x10 )
    operator delete(v10);
  return v27;
}
