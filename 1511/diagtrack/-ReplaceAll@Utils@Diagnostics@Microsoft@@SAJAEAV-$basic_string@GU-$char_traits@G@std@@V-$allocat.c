/*
 * XREFs of ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x1800B811C
 * Callers:
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800B9024 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ReplaceAll(char *Src, __int64 **a2, __int64 a3)
{
  __int64 **v4; // rbx
  unsigned __int64 v6; // rsi
  _WORD *v8; // rdx
  unsigned __int64 v9; // r8
  wil *v10; // rcx
  __int64 v11; // rdi
  int v12; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v15; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = (unsigned __int64)a2[2];
  if ( (unsigned __int64)a2[3] >= 8 )
    a2 = (__int64 **)*a2;
  if ( std::wstring::find((char *)a3, a2, 0LL, v6) != -1 )
    return 2147500037LL;
  try
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v8 = v4;
    else
      v8 = *v4;
    v9 = 0LL;
    while ( 1 )
    {
      v11 = std::wstring::find(Src, v8, v9, v6);
      if ( v11 == -1 )
        break;
      std::wstring::replace(Src, 0LL, -1LL);
      v9 = v11 + *(_QWORD *)(a3 + 16);
      v6 = (unsigned __int64)v4[2];
      if ( (unsigned __int64)v4[3] < 8 )
        v8 = v4;
      else
        v8 = *v4;
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v15,
      v12);
    return v15;
  }
  return 0LL;
}
