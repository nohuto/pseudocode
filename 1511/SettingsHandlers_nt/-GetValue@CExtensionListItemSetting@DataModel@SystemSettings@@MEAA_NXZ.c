/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801ACB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180219000 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

char __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this)
{
  __int64 v1; // rdi
  char v3; // si
  bool v4; // r14
  const unsigned __int16 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v8; // [rsp+60h] [rbp+38h] BYREF
  __int64 v9; // [rsp+68h] [rbp+40h] BYREF
  struct IAppListItem *v10; // [rsp+70h] [rbp+48h] BYREF
  HSTRING string; // [rsp+78h] [rbp+50h] BYREF

  v1 = *((_QWORD *)this + 23);
  string = 0LL;
  v3 = 1;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v1 + 56LL))(v1, &string) < 0 )
    goto LABEL_8;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( (int)FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v5, &v10) >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v9) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v8) >= 0 )
    {
      v4 = v8 != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v4 )
LABEL_8:
    v3 = 0;
  Windows::Internal::String::~String(&string);
  return v3;
}
