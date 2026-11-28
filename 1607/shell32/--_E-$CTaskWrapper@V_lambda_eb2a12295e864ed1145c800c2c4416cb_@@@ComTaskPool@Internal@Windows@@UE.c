/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A7010
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E50 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_ @ 0x1800A4584 (_lambda_eb2a12295e864ed1145c800c2c4416cb_--__lambda_eb2a12295e864ed1145c800c2c4416cb_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
