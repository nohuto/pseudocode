/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180085580
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180085658 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180085778 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1801A2274 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::wstring::_Copy(__int64 a1, unsigned __int64 a2, void *a3)
{
  void *v3; // r15
  void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r14
  void *v10; // rdx
  _QWORD *v11; // rdx
  _QWORD v12[11]; // [rsp+0h] [rbp-58h] BYREF
  void *v19; // [rsp+78h] [rbp+20h]

  v12[4] = -2LL;
  v3 = a3;
  v4 = (void **)a1;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  try
  {
    v8 = v5 + 1;
    v9 = 0LL;
    if ( v5 != -1LL && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = operator new(2 * v8)) == 0LL) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v19 = std::_Allocate<unsigned short>(a2 + 1);
    }
    catch ( ... )
    {
      v11 = v12;
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(a1, v11, 0LL);
      throw;
    }
    v4 = (void **)a1;
    v3 = a3;
    v5 = a2;
    v9 = v19;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v10 = v4;
    else
      v10 = *v4;
    std::char_traits<unsigned short>::copy(v9, v10, v3);
  }
  if ( (unsigned __int64)v4[3] >= 8 )
    operator delete(*v4);
  *v4 = v9;
  v4[3] = (void *)v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (void **)v9;
  *((_WORD *)v4 + (_QWORD)v3) = 0;
}
