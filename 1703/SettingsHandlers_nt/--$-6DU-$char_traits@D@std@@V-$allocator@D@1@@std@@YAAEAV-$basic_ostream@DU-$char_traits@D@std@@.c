/*
 * XREFs of ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800D5420
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1800DF2A0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1800F184C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18012DAB4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180132380 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<char>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  int v4; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v15; // r9
  int v16; // edx
  _BYTE v17[48]; // [rsp+28h] [rbp-30h] BYREF
  int v19; // [rsp+68h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v19 = 0;
  v5 = a2[2];
  v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v17, a1);
  if ( v17[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v9 = *(int *)(*(_QWORD *)v3 + 4LL);
          LOBYTE(v8) = *(_BYTE *)(v9 + v3 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v9 + v3 + 72), v8) == -1 )
          {
            v4 = 4;
            v19 = 4;
            goto LABEL_16;
          }
          --v7;
        }
      }
      if ( v2[3] >= 0x10uLL )
        v2 = (_QWORD *)*v2;
      v10 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v10 + 72LL))(v10, v2, v5) == v5 )
      {
LABEL_16:
        while ( v7 )
        {
          v11 = *(int *)(*(_QWORD *)v3 + 4LL);
          LOBYTE(v8) = *(_BYTE *)(v11 + v3 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v11 + v3 + 72), v8) == -1 )
          {
            v4 |= 4u;
            goto LABEL_19;
          }
          --v7;
        }
      }
      else
      {
        v4 = 4;
LABEL_19:
        v19 = v4;
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      v15 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v16 = *(_DWORD *)(v15 + 16) | 4;
      if ( !*(_QWORD *)(v15 + 72) )
        v16 = *(_DWORD *)(v15 + 16) | 4;
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v16, 1);
      v3 = a1;
      v4 = v19;
    }
  }
  else
  {
    v4 = 4;
  }
  v12 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
  if ( v4 )
  {
    v13 = v4 | *(_DWORD *)(v12 + 16) | 4;
    if ( *(_QWORD *)(v12 + 72) )
      v13 = v4 | *(_DWORD *)(v12 + 16);
    std::ios_base::clear((std::ios_base *)v12, v13, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v17);
  return v3;
}
