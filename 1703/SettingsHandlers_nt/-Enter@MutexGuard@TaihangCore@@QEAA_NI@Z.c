/*
 * XREFs of ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x180272E58
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x180272C98 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180273B60 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::MutexGuard::Enter(HANDLE *this)
{
  return !*this || (WaitForSingleObject(*this, 0) & 0xFFFFFF7F) == 0;
}
