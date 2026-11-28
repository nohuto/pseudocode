/*
 * XREFs of ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18013416C
 * Callers:
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180133F70 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z.c)
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x180134080 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::ETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = *((_BYTE *)this + 83);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = a2;
  }
  else
  {
    if ( a2 )
    {
      v4 = *((_QWORD *)this + 8);
      if ( v4 )
      {
        *((_QWORD *)this + 8) = a2 | v4;
        goto LABEL_6;
      }
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( v3 )
  {
    *((_QWORD *)this + 9) = a3;
    goto LABEL_13;
  }
LABEL_6:
  if ( a3 && (v5 = *((_QWORD *)this + 9)) != 0 )
    *((_QWORD *)this + 9) = a3 & v5;
  else
    *((_QWORD *)this + 9) = 0LL;
LABEL_13:
  *((_BYTE *)this + 83) = 0;
}
