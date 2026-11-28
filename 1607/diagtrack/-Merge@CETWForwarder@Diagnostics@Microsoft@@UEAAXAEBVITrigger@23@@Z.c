/*
 * XREFs of ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITrigger@23@@Z @ 0x180100F20
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180002AA0 (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Merge(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct ITrigger *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  char *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char lpVtbl; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2[5].lpVtbl) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v4 = (_QWORD *)((__int64 (__fastcall *)(const struct ITrigger *))a2->lpVtbl[1].AddRef)(a2);
  v5 = *v4 - *((_QWORD *)this + 8);
  if ( *v4 == *((_QWORD *)this + 8) )
    v5 = v4[1] - *((_QWORD *)this + 9);
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(this, (__int64)a2[43].lpVtbl, (__int64)a2[43].lpVtbl);
  v6 = &lpVtbl;
  if ( *((_BYTE *)this + 96) >= LOBYTE(a2[44].lpVtbl) )
    v6 = (char *)this + 96;
  lpVtbl = (char)a2[44].lpVtbl;
  *((_BYTE *)this + 96) = *v6;
}
