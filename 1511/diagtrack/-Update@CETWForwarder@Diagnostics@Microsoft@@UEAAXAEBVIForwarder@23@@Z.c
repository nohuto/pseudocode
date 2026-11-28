/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180083DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180063C1C (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v2; // rax
  __int64 v3; // r10
  __int64 v4; // r9
  bool v5; // cf
  char *v6; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v7);
    JUMPOUT(0x1800B5666LL);
  }
  v2 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 8);
  if ( !v2 )
    v2 = *((_QWORD *)a2 + 9) - *((_QWORD *)this + 9);
  if ( v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v7);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 10), *((_QWORD *)a2 + 11));
  v5 = *(_BYTE *)(v3 + 96) < *(_BYTE *)(v4 + 96);
  v6 = &v9;
  v9 = *(_BYTE *)(v4 + 96);
  if ( !v5 )
    v6 = (char *)(v3 + 96);
  *(_BYTE *)(v3 + 96) = *v6;
}
