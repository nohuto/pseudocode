/*
 * XREFs of ?_OnQueryCreateViewWindow@CLayoutFolderCB@@IEAAJKPEAH@Z @ 0x1800439E4
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x1800439C0 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolderCB::_OnQueryCreateViewWindow(CLayoutFolderCB *this, __int64 a2, int *a3)
{
  _QWORD *v4; // rcx
  __int64 v6; // rax
  int Instance; // esi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = (_QWORD *)((char *)this + 80);
  v6 = *(_QWORD *)&GUID_NULL.Data1 - *v4;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *v4 )
    v6 = *(_QWORD *)GUID_NULL.Data4 - v4[1];
  if ( v6 )
  {
    Instance = SHExtCoCreateInstance(
                 (_DWORD)v4,
                 0,
                 1025,
                 2,
                 (__int64)&GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00,
                 (__int64)&v9);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       *((_QWORD *)this + 5),
                       *((_QWORD *)this + 12)),
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9),
          Instance < 0) )
    {
      if ( Instance != -2147467263 )
        *a3 = 1;
    }
  }
  return 0LL;
}
