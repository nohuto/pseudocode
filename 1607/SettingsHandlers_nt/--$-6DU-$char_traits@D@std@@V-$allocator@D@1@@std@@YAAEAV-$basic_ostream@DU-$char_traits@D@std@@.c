/*
 * XREFs of ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1802456A0
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180266144 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x180279B90 (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<char>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BYTE v14[48]; // [rsp+28h] [rbp-30h] BYREF
  int v16; // [rsp+68h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v16 = 0;
  v5 = a2[2];
  v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v14, a1);
  if ( v14[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v10 = *(int *)(*(_QWORD *)v3 + 4LL);
          LOBYTE(v8) = *(_BYTE *)(v10 + v3 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v10 + v3 + 72), v8) == -1 )
          {
            v4 = 4;
            v16 = 4;
            break;
          }
          --v7;
        }
        if ( v4 )
          goto LABEL_17;
      }
      if ( v2[3] >= 0x10uLL )
        v2 = (_QWORD *)*v2;
      v11 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v11 + 72LL))(v11, v2, v5) == v5 )
      {
LABEL_17:
        while ( v7 )
        {
          v12 = *(int *)(*(_QWORD *)v3 + 4LL);
          LOBYTE(v8) = *(_BYTE *)(v12 + v3 + 88);
          if ( (unsigned int)std::streambuf::sputc(*(_QWORD *)(v12 + v3 + 72), v8) == -1 )
          {
            v4 |= 4u;
            goto LABEL_20;
          }
          --v7;
        }
      }
      else
      {
        v4 = 4;
LABEL_20:
        v16 = v4;
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v3 = a1;
      v4 = v16;
    }
  }
  else
  {
    v4 = 4;
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v14);
  return v3;
}
