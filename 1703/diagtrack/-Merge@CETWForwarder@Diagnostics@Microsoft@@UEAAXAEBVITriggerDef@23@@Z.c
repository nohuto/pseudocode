/*
 * XREFs of ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x180015340
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180015168 (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Merge(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v4; // rcx
  char *v5; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v6);
    __debugbreak();
  }
  v4 = *((_QWORD *)a2 + 5) - *((_QWORD *)this + 8);
  if ( !v4 )
    v4 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 9);
  if ( v4 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2277838866LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v6);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 8), *((_QWORD *)a2 + 8));
  v5 = &v8;
  if ( *((_BYTE *)this + 96) >= *((_BYTE *)a2 + 72) )
    v5 = (char *)this + 96;
  v8 = *((_BYTE *)a2 + 72);
  *((_BYTE *)this + 96) = *v5;
}
