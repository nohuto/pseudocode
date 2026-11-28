/*
 * XREFs of ?GetAppName@CFileInUseWrapper@@UEAAJPEAPEAG@Z @ 0x18037BE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppNameFromCLSID@CFileInUseWrapper@@AEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18037C6B4 (-_GetAppNameFromCLSID@CFileInUseWrapper@@AEAAJAEBU_GUID@@PEAPEAG@Z.c)
 */

int __fastcall CFileInUseWrapper::GetAppName(CFileInUseWrapper *this, unsigned __int16 **a2)
{
  int result; // eax
  CFileInUseWrapper *v4; // rcx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 120LL))(
             *((_QWORD *)this + 2),
             &v5);
  if ( result >= 0 )
    return CFileInUseWrapper::_GetAppNameFromCLSID(v4, &v5, a2);
  return result;
}
