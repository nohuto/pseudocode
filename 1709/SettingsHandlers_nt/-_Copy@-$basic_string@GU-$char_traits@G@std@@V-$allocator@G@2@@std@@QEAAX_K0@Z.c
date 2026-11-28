/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180007C80
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180007D90 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180007FBC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 */

void __fastcall std::wstring::_Copy(__int64 a1, unsigned __int64 a2, const void *a3)
{
  const void *v3; // rsi
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r15
  const void *v10; // rdx
  _QWORD *v11; // rdx
  _QWORD v12[11]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h]

  v12[4] = -2LL;
  v3 = a3;
  v4 = (const void **)a1;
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
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
      else
        v5 = v7 + v6;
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
      v19 = std::_Allocate<unsigned short>(a2 + 1, 0LL);
    }
    catch ( ... )
    {
      v11 = v12;
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(a1, v11, 0LL);
      throw;
    }
    v4 = (const void **)a1;
    v3 = a3;
    v5 = a2;
    v9 = (void *)v19;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v10 = v4;
    else
      v10 = *v4;
    memcpy_0(v9, v10, 2LL * (_QWORD)v3);
  }
  if ( (unsigned __int64)v4[3] >= 8 )
    operator delete((void *)*v4);
  *v4 = v9;
  v4[3] = (const void *)v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (const void **)v9;
  *((_WORD *)v4 + (_QWORD)v3) = 0;
}
