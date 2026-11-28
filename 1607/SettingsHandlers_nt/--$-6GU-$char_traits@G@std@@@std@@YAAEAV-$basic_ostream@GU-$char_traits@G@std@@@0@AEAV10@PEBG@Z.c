/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18024584C
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802686B8 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x1800C75B8 (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180266144 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x180279BEC (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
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
  v5 = std::char_traits<wchar_t>::length(a2);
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
