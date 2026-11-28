/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C0004F94
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0007440 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleModifyFlagsAtomic(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  if ( a3 )
    _InterlockedOr(a1, a2);
  else
    _InterlockedAnd(a1, ~a2);
}
