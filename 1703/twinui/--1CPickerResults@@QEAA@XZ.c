/*
 * XREFs of ??1CPickerResults@@QEAA@XZ @ 0x1803A6A60
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x1803A6B00 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     __lambda_4409765e03769e21b498f9ed2fa703cf_::operator()_::_1_::dtor$3 @ 0x1803A6CF3 (__lambda_4409765e03769e21b498f9ed2fa703cf_--operator()_--_1_--dtor$3.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803AA230 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     _CFilePickerInvoker::ShowAndPickSingle_::_1_::dtor$0 @ 0x1803AA37E (_CFilePickerInvoker--ShowAndPickSingle_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerResults::~CPickerResults(CPickerResults *this)
{
  IObjectArray *pResults; // rcx
  __int64 i; // rdi
  IStreamedFileDataRequestedCallback **ppCallbacks; // rax
  IStreamedFileDataRequestedCallback *v5; // rcx
  IStreamedFileDataRequestedCallback **v6; // rcx

  pResults = this->pResults;
  this->pResults = 0LL;
  if ( pResults )
    pResults->Release(pResults);
  for ( i = 0LL; (unsigned int)i < this->cCallbacks; i = (unsigned int)(i + 1) )
  {
    ppCallbacks = this->ppCallbacks;
    v5 = ppCallbacks[i];
    ppCallbacks[i] = 0LL;
    if ( v5 )
      v5->Release(v5);
  }
  v6 = this->ppCallbacks;
  this->cCallbacks = 0;
  CoTaskMemFree(v6);
  this->ppCallbacks = 0LL;
}
