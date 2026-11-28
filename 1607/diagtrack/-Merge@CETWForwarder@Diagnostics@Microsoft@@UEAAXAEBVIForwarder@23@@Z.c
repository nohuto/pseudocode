/*
 * XREFs of ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180002A20
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180002AA0 (-MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Merge(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v3; // rax
  __int64 v4; // r11
  bool v5; // cf
  char *v6; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v7);
    JUMPOUT(0x18005CD24LL);
  }
  v3 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 8);
  if ( !v3 )
    v3 = *((_QWORD *)a2 + 9) - *((_QWORD *)this + 9);
  if ( v3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v7);
    __debugbreak();
  }
  Microsoft::Diagnostics::CETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 10), *((_QWORD *)a2 + 11));
  v5 = *((_BYTE *)this + 96) < *(_BYTE *)(v4 + 96);
  v6 = &v9;
  v9 = *(_BYTE *)(v4 + 96);
  if ( !v5 )
    v6 = (char *)this + 96;
  *((_BYTE *)this + 96) = *v6;
}
