/*
 * XREFs of ?_GetFormatInfoDeviceInfo@CFormatEngine@@AEAAXXZ @ 0x18024C830
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x18024AF20 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoDeviceInfo(CFormatEngine *this)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]

  if ( (*((unsigned __int8 (__fastcall **)(char *, _DWORD *, __int64))this + 7))((char *)this + 670, v2, 16LL) )
  {
    if ( *((_DWORD *)this + 209) )
      *((_QWORD *)this + 86) = v3 * v2[1];
    *((_DWORD *)this + 210) = v2[0] & 0x80;
  }
}
