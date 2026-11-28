/*
 * XREFs of ?AppliesToCategory@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x180025DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTriggerInst::AppliesToCategory(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || (a2 & *((_QWORD *)this + 65)) != 0 )
    return 1LL;
  return result;
}
