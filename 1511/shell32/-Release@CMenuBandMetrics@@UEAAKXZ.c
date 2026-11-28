/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180120640
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180120C2C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??_GCMenuBandMetrics@@AEAAPEAXI@Z @ 0x180120660 (--_GCMenuBandMetrics@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 29))-- == 1;
  result = *((unsigned int *)this + 29);
  if ( v2 )
  {
    CMenuBandMetrics::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
