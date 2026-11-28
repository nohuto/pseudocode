/*
 * XREFs of ?v_ReleaseResources@CLocalInterruptSource@@MEAAXXZ @ 0x18021CFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLocalInterruptSource::v_ReleaseResources(CLocalInterruptSource *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 282);
  CFSInterruptSource::v_ReleaseResources(this);
}
