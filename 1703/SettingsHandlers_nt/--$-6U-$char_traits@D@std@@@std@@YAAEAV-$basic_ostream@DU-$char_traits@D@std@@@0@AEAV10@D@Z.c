/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1800D55E8
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1800DEDD0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1800DF2A0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1800F184C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18012DAB4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180132380 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v13; // r9
  int v14; // edx
  _BYTE v15[48]; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v17 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(v15, a1);
  if ( v15[8] )
  {
    v4 = *(int *)(*(_QWORD *)v1 + 4LL);
    v5 = *(_QWORD *)(v4 + v1 + 40);
    if ( v5 > 1 )
      v6 = v5 - 1;
    else
      v6 = 0LL;
    try
    {
      if ( (*(_DWORD *)(v4 + v1 + 24) & 0x1C0) == 0x40 )
      {
LABEL_11:
        LOBYTE(v3) = 32;
        if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72), v3) == -1 )
          v2 = 4;
        while ( 1 )
        {
          v17 = v2;
          if ( v2 || v6 <= 0 )
            break;
          v9 = *(int *)(*(_QWORD *)v1 + 4LL);
          LOBYTE(v8) = *(_BYTE *)(v9 + v1 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v9 + v1 + 72), v8) == -1 )
            v2 = 4;
          --v6;
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v6 <= 0 )
            goto LABEL_11;
          v7 = *(int *)(*(_QWORD *)v1 + 4LL);
          LOBYTE(v3) = *(_BYTE *)(v7 + v1 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v7 + v1 + 72), v3) == -1 )
            v2 = 4;
          v17 = v2;
          --v6;
        }
      }
    }
    catch ( ... )
    {
      v13 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v14 = *(_DWORD *)(v13 + 16) | 4;
      if ( !*(_QWORD *)(v13 + 72) )
        v14 = *(_DWORD *)(v13 + 16) | 4;
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v14, 1);
      v1 = a1;
      v2 = v17;
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 40) = 0LL;
  v10 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v11 = v2 | *(_DWORD *)(v10 + 16) | 4;
    if ( *(_QWORD *)(v10 + 72) )
      v11 = v2 | *(_DWORD *)(v10 + 16);
    std::ios_base::clear((std::ios_base *)v10, v11, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v15);
  return v1;
}
