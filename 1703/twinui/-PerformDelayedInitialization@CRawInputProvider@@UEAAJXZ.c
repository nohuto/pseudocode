/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UEAAJXZ @ 0x1800344A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  IRawTouchProcessor *v3; // rax

  v1 = 0;
  v3 = (IRawTouchProcessor *)SHCreateWorkerWindowW(
                               CRawInputProvider::s_WndProc,
                               -3LL,
                               0LL,
                               0LL,
                               0LL,
                               &this[-1]._fReceivingDigitizerRawInput);
  this->_spRawTouchProcessor.ptr_ = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
