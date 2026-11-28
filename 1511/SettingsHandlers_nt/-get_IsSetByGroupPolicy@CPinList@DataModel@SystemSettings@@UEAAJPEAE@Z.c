/*
 * XREFs of ?get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F01B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D7ED4 (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPinList *this,
        unsigned __int8 *a2)
{
  __int64 *v2; // rdi
  char v4; // dl
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 232);
  *a2 = 0;
  if ( !*((_QWORD *)this + 29) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    Instance = SystemSettings::DataModel::CAddPinSetting::CreateInstance(
                 (struct SystemSettings::DataModel::CAddPinSetting **)v2,
                 v4);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v7 = 3308LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Instance);
      return v6;
    }
  }
  Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)*v2 + 64LL))(*v2, a2);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = 3313LL;
    goto LABEL_4;
  }
  return 0LL;
}
