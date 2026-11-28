/*
 * XREFs of ?_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z @ 0x1802E46E0
 * Callers:
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1802E5190 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_CreatePropertyControl(
        CFilterControl *this,
        struct _GUID *a2,
        struct IPropertyControl **a3)
{
  HRESULT v5; // esi
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  BOOL v8[2]; // [rsp+38h] [rbp-50h] BYREF
  IID rclsid; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  *a2 = GUID_NULL;
  v5 = PSGetPropertyDescription(
         (const PROPERTYKEY *const)((char *)this + 112),
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, IID *))(*(_QWORD *)ppv + 24LL))(ppv, 2LL, &rclsid);
    if ( v5 >= 0 )
    {
      v5 = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, (LPVOID *)v8);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)v8 + 24LL))(*(_QWORD *)v8, ppv, 2LL);
        if ( v5 >= 0 )
        {
          v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyControl **))v8)(
                 *(_QWORD *)v8,
                 &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 a3);
          if ( v5 >= 0 )
            *a2 = rclsid;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
