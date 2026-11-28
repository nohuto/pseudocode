/*
 * XREFs of ??_E?$CCbsIUnknownImpl@UICbsSessionObserverListener@@UIUnknown@@U2@U2@U2@@@UEAAPEAXI@Z @ 0x1801C5720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
