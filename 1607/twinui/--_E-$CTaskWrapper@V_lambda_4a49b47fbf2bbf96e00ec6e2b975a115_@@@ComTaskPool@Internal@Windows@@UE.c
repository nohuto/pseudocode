/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18059D690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  std::function<void (void)>::~function<void (void)>((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
