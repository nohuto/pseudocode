/*
 * XREFs of ?IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ @ 0x1805D2C74
 * Callers:
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2B68 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2C44 (-IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabledPropertySet(LauncherPolicy *this)
{
  bool v1; // si
  HRESULT v2; // eax
  LPVOID v3; // rdi
  __int64 v4; // rdi
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int pv; // [rsp+70h] [rbp+28h] BYREF
  IStream *pstm; // [rsp+78h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+38h] BYREF
  LPVOID SecuritySet; // [rsp+88h] [rbp+40h] BYREF

  v1 = 0;
  SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&SecuritySet);
  v2 = CoCreateInstance(
         &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
         0LL,
         4u,
         &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
         &SecuritySet);
  if ( v2 >= 0 )
  {
    v3 = SecuritySet;
    v6[0] = 0x4DC24278C960BB62LL;
    v6[1] = 0xD0C3C46FFF24828FuLL;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(LPVOID, _QWORD *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v6, &v10) >= 0 )
    {
      v4 = v10;
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v4 + 48LL))(
             v4,
             L"StartModel_LayoutOverrideType",
             &pstm) >= 0
        && pstm
        && IStream_Read(pstm, &pv, 4u) >= 0 )
      {
        v1 = pv == 1;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\lib\\launcherpolicy\\launcherpolicy.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&SecuritySet);
  return v1;
}
