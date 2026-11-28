/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180245A08
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x18026037C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180266144 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x180279B90 (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[48]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v14 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(v12, a1);
  if ( v12[8] )
  {
    v5 = *(int *)(*(_QWORD *)v1 + 4LL);
    v6 = *(_QWORD *)(v5 + v1 + 40);
    if ( v6 > 1 )
      v7 = v6 - 1;
    else
      v7 = 0LL;
    try
    {
      if ( (*(_DWORD *)(v5 + v1 + 24) & 0x1C0) == 0x40 )
      {
LABEL_11:
        LOBYTE(v3) = 32;
        if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72), v3) == -1 )
          v2 = 4;
        while ( 1 )
        {
          v14 = v2;
          if ( v2 || v7 <= 0 )
            break;
          v10 = *(int *)(*(_QWORD *)v1 + 4LL);
          LOBYTE(v9) = *(_BYTE *)(v10 + v1 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v10 + v1 + 72), v9) == -1 )
            v2 = 4;
          --v7;
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v7 <= 0 )
            goto LABEL_11;
          v8 = *(int *)(*(_QWORD *)v1 + 4LL);
          LOBYTE(v3) = *(_BYTE *)(v8 + v1 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v8 + v1 + 72), v3) == -1 )
            v2 = 4;
          v14 = v2;
          --v7;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v4) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v4);
      v1 = a1;
      v2 = v14;
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 40) = 0LL;
  std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v12);
  return v1;
}
