/*
 * XREFs of ?Release@?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ @ 0x18028C6E0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18028E980 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[2];
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
