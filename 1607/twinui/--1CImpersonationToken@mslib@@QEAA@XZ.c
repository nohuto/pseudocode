/*
 * XREFs of ??1CImpersonationToken@mslib@@QEAA@XZ @ 0x180185BB0
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     <none>
 */

void __fastcall mslib::CImpersonationToken::~CImpersonationToken(HANDLE *this)
{
  if ( *this )
  {
    RevertToSelf();
    if ( *this )
    {
      CloseHandle(*this);
      *this = 0LL;
    }
  }
}
