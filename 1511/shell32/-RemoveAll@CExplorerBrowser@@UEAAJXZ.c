/*
 * XREFs of ?RemoveAll@CExplorerBrowser@@UEAAJXZ @ 0x1803C00C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::RemoveAll(CExplorerBrowser *this)
{
  __int64 v1; // rdi
  int v2; // esi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 73);
  v2 = -2147467259;
  if ( v1 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  else
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
    if ( v3 )
    {
      v2 = (**v3)(*((_QWORD *)this + 33), &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &v5);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return (unsigned int)v2;
}
