/*
 * XREFs of ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801813D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B8664 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_Description(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING *a2)
{
  char v4; // bl
  unsigned __int16 **v5; // r8
  wchar_t *v6; // rcx
  int ResourceStringById; // eax
  unsigned int v8; // edi
  void *v9; // rbx
  int String; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  PCNZWCH sourceString[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(*((_QWORD *)this + 29) + 241LL);
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v6 = L"SystemSettings_Personalize_LockScreenAppsBadgeAccDesc";
  if ( !v4 )
    v6 = L"SystemSettings_Personalize_LockScreenAppsTileAccDesc";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v6,
                         (STRSAFE_LPWSTR *)&pv,
                         v5);
  v8 = ResourceStringById;
  v9 = pv;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_14;
  }
  memset(sourceString, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
             (WCHAR **)sourceString,
             pv,
             (unsigned int)(*((_DWORD *)this + 54) + 1));
  v8 = String;
  if ( String >= 0 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( sourceString[0][v12] );
    String = WindowsCreateString(sourceString[0], v12, a2);
    v8 = String;
    if ( String >= 0 )
    {
      v8 = 0;
      goto LABEL_13;
    }
    v11 = 283LL;
  }
  else
  {
    v11 = 282LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)String);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
LABEL_14:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
