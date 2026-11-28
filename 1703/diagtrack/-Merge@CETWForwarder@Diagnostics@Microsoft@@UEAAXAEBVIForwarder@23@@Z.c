/*
 * XREFs of ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x1800152C0
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180015168 (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Merge(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r11
  char *v5; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 8) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v6);
    __debugbreak();
  }
  v3 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 8);
  if ( !v3 )
    v3 = *((_QWORD *)a2 + 9) - *((_QWORD *)this + 9);
  if ( v3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2277838866LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v6);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 10), *((_QWORD *)a2 + 11));
  v5 = &v8;
  if ( *((_BYTE *)this + 96) >= *(_BYTE *)(v4 + 96) )
    v5 = (char *)this + 96;
  v8 = *(_BYTE *)(v4 + 96);
  *((_BYTE *)this + 96) = *v5;
}
