/*
 * XREFs of ?MergeKeywords@CETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180015168
 * Callers:
 *     ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x1800152C0 (-Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z.c)
 *     ?Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x180015340 (-Merge@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = *((_BYTE *)this + 161);
  if ( v3 )
  {
    *((_QWORD *)this + 10) = a2;
  }
  else if ( a2 && (v4 = *((_QWORD *)this + 10)) != 0 )
  {
    *((_QWORD *)this + 10) = a2 | v4;
  }
  else
  {
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( v3 )
  {
    *((_QWORD *)this + 11) = a3;
  }
  else if ( a3 && (v5 = *((_QWORD *)this + 11)) != 0 )
  {
    *((_QWORD *)this + 11) = a3 & v5;
  }
  else
  {
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_BYTE *)this + 161) = 0;
}
