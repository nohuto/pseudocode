/*
 * XREFs of ?GetItemInternal@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804E4160
 * Callers:
 *     ?GetItem@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804E3F40 (-GetItem@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::GetItemInternal(CAppLayout *this, unsigned int iItem, const _GUID *riid, void **ppv)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, void **); // rcx

  *ppv = 0LL;
  result = 2147942487LL;
  if ( (unsigned __int64)iItem < *(_QWORD *)&this->_layoutEnv.rcMonitor.left )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->_layoutEnv.scaleFactor
                                                                    + 8LL * iItem);
    return (**v5)(v5, riid, ppv);
  }
  return result;
}
