/*
 * XREFs of ?OnPlaceModeMoveToInitialPosition@CDragVisualAcc@@UEAAXXZ @ 0x180499170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z @ 0x180499410 (-SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z.c)
 */

void __fastcall CDragVisualAcc::OnPlaceModeMoveToInitialPosition(CDragVisualAcc *this)
{
  IRecordInfo *pRecInfo; // rdx

  pRecInfo = this->_varEmpty.pRecInfo;
  if ( pRecInfo )
    CDragVisualAcc::SetDropEffect(this, (const wchar_t *)pRecInfo);
}
