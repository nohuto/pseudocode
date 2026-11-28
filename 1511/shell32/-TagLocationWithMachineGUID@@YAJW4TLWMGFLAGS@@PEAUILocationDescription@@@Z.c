/*
 * XREFs of ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x1804FD300
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x1804DE558 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetMachineGUID @ 0x18051E0C0 (SHGetMachineGUID.c)
 */

__int64 __fastcall TagLocationWithMachineGUID(__int64 a1, __int64 a2)
{
  HRESULT inited; // esi
  __int64 v4; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF
  IID clsid; // [rsp+40h] [rbp-28h] BYREF

  inited = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 176LL))(
             a2,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v4);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = SHGetMachineGUID(&clsid);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromCLSID(&clsid, &ppropvar);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v4 + 32LL))(
                   v4,
                   L"MachineGUID",
                   &ppropvar);
        PropVariantClear(&ppropvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)inited;
}
