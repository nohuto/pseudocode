/*
 * XREFs of ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1802E45A0
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1802E3D50 (-OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1802E3DB0 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1802E4384 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 */

void __fastcall CFilterControl::_CheckAndApplyFilter(CFilterControl *this, int a2)
{
  __int64 v2; // rdi
  unsigned int i; // ebp
  unsigned int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 17), &v8) >= 0 )
    {
      for ( i = 0; i < v8; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
               *((_QWORD *)this + 17),
               i,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, &v9);
          if ( i == a2 )
            v6 = v9 | 2;
          else
            v6 = v9 & 0xFFFFFFFD;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  CFilterControl::_ApplyFilters(this);
}
