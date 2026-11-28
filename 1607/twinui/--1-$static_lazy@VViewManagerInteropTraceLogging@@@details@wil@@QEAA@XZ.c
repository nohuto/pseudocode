/*
 * XREFs of ??1?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801AA364
 * Callers:
 *     ??__Fwrapper@?1??Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FECA0 (--__Fwrapper@-1--Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_GViewManagerInteropTraceLogging@@UEAAPEAXI@Z @ 0x18054A010 (--_GViewManagerInteropTraceLogging@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<ViewManagerInteropTraceLogging>::~static_lazy<ViewManagerInteropTraceLogging>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)ViewManagerInteropTraceLogging::`scalar deleting destructor'(
                             (ViewManagerInteropTraceLogging *)Context,
                             0);
  }
  return result;
}
