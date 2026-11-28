/*
 * XREFs of ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x180185B64
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::ComTaskPool::CThread::Eligible(
        Windows::Internal::ComTaskPool::CThread *this,
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options)
{
  char v3; // r9

  v3 = 0;
  if ( (apartment == this->_apartment || apartment == Any)
    && (((unsigned __int8)options ^ LOBYTE(this->_options)) & 9) == 0
    && this->_hrInitialize >= 0 )
  {
    return 1;
  }
  return v3;
}
