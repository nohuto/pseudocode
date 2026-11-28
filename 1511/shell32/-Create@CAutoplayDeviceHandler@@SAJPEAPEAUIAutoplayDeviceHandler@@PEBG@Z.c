/*
 * XREFs of ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x180301D94
 * Callers:
 *     sub_1802A4A10 @ 0x1802A4A10 (sub_1802A4A10.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CAutoplayDeviceHandler_CreateInstance @ 0x180308930 (CAutoplayDeviceHandler_CreateInstance.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::Create(struct IAutoplayDeviceHandler **a1, const unsigned __int16 *a2)
{
  int v4; // esi
  struct IAutoplayDeviceHandler *v6; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = CAutoplayDeviceHandler_CreateInstance(0LL, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           a2);
    if ( v4 < 0 )
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v6 + 16LL))(v6);
    else
      *a1 = v6;
  }
  return (unsigned int)v4;
}
