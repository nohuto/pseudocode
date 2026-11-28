/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x1803D7CC4
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x1803D0BB4 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetAppId(InputGlobalToolHandler *this, const unsigned __int16 *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign((_QWORD *)this + 16, (unsigned __int64)a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30B,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v2);
  }
  return 0LL;
}
