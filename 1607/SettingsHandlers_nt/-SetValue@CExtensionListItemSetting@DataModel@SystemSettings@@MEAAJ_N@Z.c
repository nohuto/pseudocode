/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EA050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18028851C (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        char a2)
{
  unsigned int v4; // edi
  int FirstAppItemForAppIdAndContractId; // ebx
  const unsigned __int16 *v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  struct IAppListItem *v10; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0;
  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 25) + 56LL))(
                                        *((_QWORD *)this + 25),
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 26);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v6, &v10);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                                            v10,
                                            &v9);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
      {
        LOBYTE(v4) = a2 == 0;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
