/*
 * XREFs of ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBD00
 * Callers:
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBC28 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BBC4C (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall _LoadSharedStringResource(char *Src, UINT uID)
{
  int StringFromResource; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)Src + 3) = 7LL;
  *((_QWORD *)Src + 2) = 0LL;
  *(_WORD *)Src = 0;
  StringFromResource = Microsoft::Diagnostics::Utils::LoadStringFromResource(uID, Src);
  if ( StringFromResource < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\serviceglobal.cpp",
      (const char *)(unsigned int)StringFromResource,
      1);
    __debugbreak();
  }
  return Src;
}
