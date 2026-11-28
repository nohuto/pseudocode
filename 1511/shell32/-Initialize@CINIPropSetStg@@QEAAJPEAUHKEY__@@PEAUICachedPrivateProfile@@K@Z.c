/*
 * XREFs of ?Initialize@CINIPropSetStg@@QEAAJPEAUHKEY__@@PEAUICachedPrivateProfile@@K@Z @ 0x180335560
 * Callers:
 *     CINIPropSetStg_CreateInstanceEx @ 0x1803365A4 (CINIPropSetStg_CreateInstanceEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CINIPropSetStg::Initialize(CINIPropSetStg *this, HKEY a2, IUnknown *a3, int a4)
{
  *((_DWORD *)this + 9) = a4;
  if ( a2 )
    RegOpenKeyExW(a2, L"PropertySetStorage", 0, 0x20019u, (PHKEY)this + 5);
  if ( a3 )
    IUnknown_Set((IUnknown **)this + 7, a3);
  return 0LL;
}
