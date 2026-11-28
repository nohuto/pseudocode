/*
 * XREFs of ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1805084B4
 * Callers:
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x18050888C (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Init@CAuth@@AEAAJXZ @ 0x180508BF8 (-_Init@CAuth@@AEAAJXZ.c)
 */

int __fastcall CAuth::CheckAccess(HANDLE *this, void *a2, ACCESS_MASK a3, unsigned int *a4)
{
  int result; // eax
  HANDLE v9; // rdx
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-30h] BYREF
  DWORD GrantedAccess; // [rsp+44h] [rbp-2Ch] BYREF
  BOOL AccessStatus; // [rsp+48h] [rbp-28h] BYREF
  DWORD PrivilegeSetLength; // [rsp+4Ch] [rbp-24h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+50h] [rbp-20h] BYREF

  result = CAuth::_Init(this);
  if ( result >= 0 )
  {
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&CAce::m_genericMapping);
    v9 = *this;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    PrivilegeSetLength = 20;
    if ( AccessCheck(
           a2,
           v9,
           AccessMask,
           (PGENERIC_MAPPING)&CAce::m_genericMapping,
           &PrivilegeSet,
           &PrivilegeSetLength,
           &GrantedAccess,
           &AccessStatus) )
    {
      *a4 = GrantedAccess;
      return !AccessStatus;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
