/*
 * XREFs of ?GetClassIdentity@CSecurityOwnerPropertyStore@@UEAAJPEAPEAG@Z @ 0x18049C170
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::GetClassIdentity(
        CSecurityOwnerPropertyStore *this,
        unsigned __int16 **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)this,
           (__int64)a2,
           L"CSecurityOwnerPropertyStore",
           0x1BuLL,
           v3,
           0LL);
}
