/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180372F78
 * Callers:
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18037774C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ??$_Copy_impl@PEBHV?$ostream_iterator@HGU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@PEBH0V10@@Z @ 0x1803B7860 (--$_Copy_impl@PEBHV-$ostream_iterator@HGU-$char_traits@G@std@@@std@@@std@@YA-AV-$ostream_iterato.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1801A2FB8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18037A39C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1803C0788 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1803C23C4 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1, _WORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rcx
  _BYTE v12[64]; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+80h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v14 = 0;
  v5 = std::char_traits<unsigned short>::length(a2);
  v6 = v5;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v12, v3);
  if ( v12[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) == 0x40 )
        goto LABEL_13;
      while ( v8 > 0 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                 *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
        {
          v4 = 4;
          v14 = 4;
          break;
        }
        --v8;
      }
      if ( !v4 )
      {
LABEL_13:
        v10 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
        if ( (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v10 + 72LL))(v10, a2, v6) == v6 )
        {
          while ( v8 > 0 )
          {
            if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                     *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                     *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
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
          v14 = v4;
        }
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v3 = a1;
      v4 = v14;
    }
  }
  else
  {
    v4 = 4;
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v12);
  return v3;
}
