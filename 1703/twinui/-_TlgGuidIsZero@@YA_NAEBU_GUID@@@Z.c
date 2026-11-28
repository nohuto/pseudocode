/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18018D9F0
 * Callers:
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _TlgGuidIsZero(const _GUID *g)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !g->Data1 && !*(_DWORD *)&g->Data2 && !*(_DWORD *)g->Data4 )
    return *(_DWORD *)&g->Data4[4] == 0;
  return result;
}
