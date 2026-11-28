/*
 * XREFs of ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180021650
 * Callers:
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180021930 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18027E3D0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetCurrentItem(CPCSettingsEnum *this, int a2, struct IItem **a3)
{
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // r14
  struct IItem *v8; // rax
  BOOL v10[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &v11);
  if ( v6 >= 0 )
  {
    *(_QWORD *)v10 = 0LL;
    v7 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
    if ( (int)v5 < 0 || (int)v5 >= *((_DWORD *)this + 24) )
    {
      RaiseException(0xC000008C, 1u, 0, 0LL);
      JUMPOUT(0x1801D7EA3LL);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v11,
           *(unsigned int *)(*((_QWORD *)this + 11) + 4 * v5),
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v10 + 64LL))(*(_QWORD *)v10, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        v8 = *(struct IItem **)v10;
        *(_QWORD *)v10 = 0LL;
        *a3 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
  }
  return (unsigned int)v6;
}
