/*
 * XREFs of ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180063C1C
 * Callers:
 *     ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITrigger@23@@Z @ 0x180063B60 (-Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITrigger@23@@Z.c)
 *     ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180083DE0 (-Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  if ( a2 && (v3 = *((_QWORD *)this + 10)) != 0 )
    *((_QWORD *)this + 10) = a2 | v3;
  else
    *((_QWORD *)this + 10) = 0LL;
  if ( a3 && (v4 = *((_QWORD *)this + 11)) != 0 )
    *((_QWORD *)this + 11) = a3 & v4;
  else
    *((_QWORD *)this + 11) = 0LL;
}
