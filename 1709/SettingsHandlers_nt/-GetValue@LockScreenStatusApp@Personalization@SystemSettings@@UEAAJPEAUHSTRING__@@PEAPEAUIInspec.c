/*
 * XREFs of ?GetValue@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180156C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::GetValue(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPOLESTR lpsz; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803244A8, (const unsigned __int16 *)a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803244B8, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 29), a3);
    if ( String < 0 )
    {
      v10 = 105LL;
      goto LABEL_27;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324488, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324498, v8) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 30), a3);
      if ( String < 0 )
      {
        v10 = 113LL;
        goto LABEL_27;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324460, v11) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Id", v12) )
        {
          String = -2147024809;
          v10 = 127LL;
          goto LABEL_27;
        }
        lpsz = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpsz,
          0LL);
        v14 = StringFromCLSID((const IID *const)this + 16, &lpsz);
        String = v14;
        if ( v14 >= 0 )
        {
          v14 = SystemSettings::DataModel::PropValueHelper::CreateString(lpsz, a3);
          String = v14;
          if ( v14 >= 0 )
          {
            if ( lpsz )
              CoTaskMemFree(lpsz);
            return 0LL;
          }
          v15 = 123LL;
        }
        else
        {
          v15 = 122LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v14);
        if ( lpsz )
          CoTaskMemFree(lpsz);
        return (unsigned int)String;
      }
      v13 = *((_QWORD *)this + 32) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v13 )
        v13 = *((_QWORD *)this + 33) - *(_QWORD *)GUID_NULL.Data4;
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13 != 0, a3);
      if ( String < 0 )
      {
        v10 = 117LL;
        goto LABEL_27;
      }
    }
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 31), a3);
  if ( String >= 0 )
    return 0LL;
  v10 = 109LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)String);
  return (unsigned int)String;
}
