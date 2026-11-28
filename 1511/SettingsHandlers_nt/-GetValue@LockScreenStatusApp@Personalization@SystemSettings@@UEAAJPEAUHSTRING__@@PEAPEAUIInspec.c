/*
 * XREFs of ?GetValue@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::GetValue(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  void **v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94A0, (const unsigned __int16 *)a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316530, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 25), a3);
    v10 = String;
    if ( String < 0 )
    {
      v11 = 85LL;
      goto LABEL_23;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316520, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 26), a3);
    v10 = String;
    if ( String < 0 )
    {
      v11 = 89LL;
LABEL_23:
      v17 = (unsigned int)String;
      goto LABEL_24;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316500, v8) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Id", v12) )
      {
        v10 = -2147024809;
        v17 = 2147942487LL;
        v11 = 103LL;
LABEL_24:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
          (const char *)v17);
        return v10;
      }
      pv = 0LL;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
      v15 = StringFromCLSID((const IID *const)((char *)this + 216), (LPOLESTR *)v14);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v15 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
        v10 = v15;
        if ( v15 >= 0 )
        {
          if ( pv )
            CoTaskMemFree(pv);
          return 0LL;
        }
        v16 = 99LL;
      }
      else
      {
        v16 = 98LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v15);
      if ( pv )
        CoTaskMemFree(pv);
      return v10;
    }
    v13 = *((_QWORD *)this + 27) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v13 )
      v13 = *((_QWORD *)this + 28) - *(_QWORD *)GUID_NULL.Data4;
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13 != 0, a3);
    v10 = String;
    if ( String < 0 )
    {
      v11 = 93LL;
      goto LABEL_23;
    }
  }
  return 0LL;
}
