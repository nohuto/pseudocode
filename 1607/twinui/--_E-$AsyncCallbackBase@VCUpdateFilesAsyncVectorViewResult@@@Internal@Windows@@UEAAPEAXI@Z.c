/*
 * XREFs of ??_E?$AsyncCallbackBase@VCUpdateFilesAsyncVectorViewResult@@@Internal@Windows@@UEAAPEAXI@Z @ 0x18048CFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
