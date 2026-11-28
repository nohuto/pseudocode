/*
 * XREFs of ?get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802035FC (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPinList *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::DataModel::CAddPinSetting **v2; // rbx
  int Instance; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct SystemSettings::DataModel::CAddPinSetting **)((char *)this + 248);
  *a2 = 0;
  if ( *((_QWORD *)this + 31)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31),
        Instance = SystemSettings::DataModel::CAddPinSetting::CreateInstance(v2),
        v5 = Instance,
        Instance >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CAddPinSetting *, unsigned __int8 *))(*(_QWORD *)*v2 + 64LL))(
           *v2,
           a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
}
