/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d9f9eab9e444a43f958a88a7beeff3dc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D290
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::__lambda_d9f9eab9e444a43f958a88a7beeff3dc_ @ 0x18030A880 (_lambda_d9f9eab9e444a43f958a88a7beeff3dc_--__lambda_d9f9eab9e444a43f958a88a7beeff3dc_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9f9eab9e444a43f958a88a7beeff3dc_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d9f9eab9e444a43f958a88a7beeff3dc_::__lambda_d9f9eab9e444a43f958a88a7beeff3dc_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
