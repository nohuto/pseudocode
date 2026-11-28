/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800B0EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E99B8 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        unsigned __int8 a2)
{
  int FirstAppItemForAppIdAndContractId; // ebx
  const unsigned __int16 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  struct IAppListItem *v9; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 56LL))(
                                        *((_QWORD *)this + 27),
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 28);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v5, &v9);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                                            v9,
                                            &v8);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, a2 ^ 1u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
