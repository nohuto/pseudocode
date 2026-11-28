/*
 * XREFs of ?get_IsApplicable@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFixPinHyperlink::get_IsApplicable(
        SystemSettings::DataModel::CFixPinHyperlink *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 58) != 0;
  return 0LL;
}
