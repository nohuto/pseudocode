/*
 * XREFs of ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180234570
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802321D0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180232D90 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
         *((_QWORD *)this + 10),
         &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v7 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v10);
    if ( (int)v5 < 0 || (int)v5 >= *((_DWORD *)this + 26) )
    {
      RaiseException(0xC000008C, 1u, 0, 0LL);
      JUMPOUT(0x18023467BLL);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v7 + 56LL))(
           v7,
           v11,
           *(unsigned int *)(*((_QWORD *)this + 12) + 4 * v5),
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
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
