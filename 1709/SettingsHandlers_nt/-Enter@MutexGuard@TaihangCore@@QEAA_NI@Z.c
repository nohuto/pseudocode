/*
 * XREFs of ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x18022E614
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x18022E458 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x18022F0C0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::MutexGuard::Enter(void **this)
{
  void *v1; // rcx

  v1 = *this;
  return !v1 || (WaitForSingleObject(v1, 0) & 0xFFFFFF7F) == 0;
}
