/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800E9740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18028851C (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this)
{
  char v2; // di
  bool v3; // si
  const unsigned __int16 *v4; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v7; // [rsp+60h] [rbp+28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+30h] BYREF
  struct IAppListItem *v9; // [rsp+70h] [rbp+38h] BYREF
  HSTRING string; // [rsp+78h] [rbp+40h] BYREF

  v2 = 1;
  v3 = 1;
  string = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 25) + 56LL))(*((_QWORD *)this + 25), &string) < 0 )
    goto LABEL_8;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 26);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( (int)FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v4, &v9) >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v7) >= 0 )
    {
      v3 = v7 != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( v3 )
LABEL_8:
    v2 = 0;
  Windows::Internal::String::~String(&string);
  return v2;
}
