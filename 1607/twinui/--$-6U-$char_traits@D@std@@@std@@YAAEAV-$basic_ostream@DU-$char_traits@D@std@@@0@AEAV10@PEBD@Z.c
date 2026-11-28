/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1803AA064
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1803BC000 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180085A08 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1803C0788 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1803C23C4 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1803D6360 (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[48]; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+70h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v17 = 0;
  v5 = std::char_traits<char>::length(a2);
  v6 = v5;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v15, v3);
  if ( v15[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) == 0x40 )
        goto LABEL_13;
      while ( v8 > 0 )
      {
        v10 = *(int *)(*(_QWORD *)v3 + 4LL);
        LOBYTE(v9) = *(_BYTE *)(v10 + v3 + 88);
        if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v10 + v3 + 72), v9) == -1 )
        {
          v4 = 4;
          v17 = 4;
          break;
        }
        --v8;
      }
      if ( !v4 )
      {
LABEL_13:
        v11 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
        if ( (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2, v6) == v6 )
        {
          while ( v8 > 0 )
          {
            v13 = *(int *)(*(_QWORD *)v3 + 4LL);
            LOBYTE(v12) = *(_BYTE *)(v13 + v3 + 88);
            if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v13 + v3 + 72), v12) == -1 )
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
          v17 = v4;
        }
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4, 1);
      v3 = a1;
      v4 = v17;
    }
  }
  else
  {
    v4 = 4;
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0);
  std::basic_ostream<unsigned short>::sentry::~sentry(v15);
  return v3;
}
