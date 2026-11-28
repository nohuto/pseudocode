/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180086A90
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180086564 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??_GCMenuBandMetrics@@AEAAPEAXI@Z @ 0x180086698 (--_GCMenuBandMetrics@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 29))-- == 1;
  result = *((unsigned int *)this + 29);
  if ( v1 )
  {
    CMenuBandMetrics::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
