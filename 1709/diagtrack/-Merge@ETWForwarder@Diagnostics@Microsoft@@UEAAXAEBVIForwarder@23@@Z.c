/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180133F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18013416C (-MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r11
  unsigned __int8 v5; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a2 + 8) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( *((_BYTE *)a2 + 82) != *((_BYTE *)this + 82) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2277838866LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      85LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  v3 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 6);
  if ( !v3 )
    v3 = *((_QWORD *)a2 + 7) - *((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2277838866LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      86LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  Microsoft::Diagnostics::ETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 8), *((_QWORD *)a2 + 9));
  v5 = *((_BYTE *)this + 80);
  if ( v5 < *(_BYTE *)(v4 + 80) )
    v5 = *(_BYTE *)(v4 + 80);
  *((_BYTE *)this + 80) = v5;
}
