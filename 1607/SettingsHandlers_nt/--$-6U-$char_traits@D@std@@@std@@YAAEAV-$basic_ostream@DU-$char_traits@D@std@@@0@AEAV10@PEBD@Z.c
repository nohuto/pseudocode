/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180245B7C
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x18026037C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180009360 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180266144 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x180279B90 (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _BYTE v16[48]; // [rsp+28h] [rbp-30h] BYREF
  int v18; // [rsp+70h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v18 = 0;
  v5 = std::char_traits<char>::length(a2);
  v6 = v5;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v16, v3);
  if ( v16[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) == 0x40 )
        goto LABEL_13;
      while ( v8 > 0 )
      {
        v11 = *(int *)(*(_QWORD *)v3 + 4LL);
        LOBYTE(v9) = *(_BYTE *)(v11 + v3 + 88);
        if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v11 + v3 + 72), v9) == -1 )
        {
          v4 = 4;
          v18 = 4;
          break;
        }
        --v8;
      }
      if ( !v4 )
      {
LABEL_13:
        v12 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
        if ( (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v12 + 72LL))(v12, a2, v6) == v6 )
        {
          while ( v8 > 0 )
          {
            v14 = *(int *)(*(_QWORD *)v3 + 4LL);
            LOBYTE(v13) = *(_BYTE *)(v14 + v3 + 88);
            if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v14 + v3 + 72), v13) == -1 )
            {
              v4 |= 4u;
              goto LABEL_18;
            }
            --v8;
          }
        }
        else
        {
          v4 = 4;
LABEL_18:
          v18 = v4;
        }
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      LOBYTE(v10) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v10);
      v3 = a1;
      v4 = v18;
    }
  }
  else
  {
    v4 = 4;
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v16);
  return v3;
}
