/*
 * XREFs of ??1CImpersonationToken@mslib@@QEAA@XZ @ 0x1800B63CC
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     <none>
 */

void __fastcall mslib::CImpersonationToken::~CImpersonationToken(mslib::CImpersonationToken *this)
{
  if ( this->_hToken )
  {
    RevertToSelf();
    if ( this->_hToken )
    {
      CloseHandle(this->_hToken);
      this->_hToken = 0LL;
    }
  }
}
