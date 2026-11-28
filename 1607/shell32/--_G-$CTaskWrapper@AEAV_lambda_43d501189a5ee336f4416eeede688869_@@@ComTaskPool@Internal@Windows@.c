/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800818E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_ @ 0x180081930 (_lambda_43d501189a5ee336f4416eeede688869_--__lambda_43d501189a5ee336f4416eeede688869_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43d501189a5ee336f4416eeede688869_ &>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_(lpMem + 4);
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
