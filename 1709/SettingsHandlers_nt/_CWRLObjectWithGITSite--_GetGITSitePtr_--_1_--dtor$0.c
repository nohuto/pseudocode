/*
 * XREFs of _CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor$0 @ 0x180119706
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180049DB0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(*(__int64 **)(a2 + 72));
  }
}
