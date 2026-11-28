/*
 * XREFs of ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180232A7C
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802305F0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180231190 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetCurrentItem(CPCSettingsEnum *this, int a2, struct IItem **a3)
{
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rbx
  struct IItem *v8; // rax
  struct IItem *v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v7 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    if ( (int)v5 < 0 || (int)v5 >= *((_DWORD *)this + 24) )
    {
      RaiseException(0xC000008C, 1u, 0, 0LL);
      JUMPOUT(0x180232B87LL);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v7 + 56LL))(
           v7,
           v11,
           *(unsigned int *)(*((_QWORD *)this + 11) + 4 * v5),
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
