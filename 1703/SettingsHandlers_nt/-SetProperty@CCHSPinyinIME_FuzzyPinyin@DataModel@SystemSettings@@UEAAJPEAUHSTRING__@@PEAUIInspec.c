/*
 * XREFs of ?SetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::SetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // esi
  const unsigned __int16 *v7; // r8
  unsigned __int64 v8; // rbx
  const WCHAR **v9; // rdi
  __int64 v10; // rdx
  char v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v13);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v9 = (const WCHAR **)&off_1803FB6B0;
    while ( 1 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, *v9, v7) )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 144LL))(v13, &v12);
        if ( v6 >= 0 )
          break;
      }
      ++v8;
      v9 += 2;
      if ( v8 >= 0xB )
        goto LABEL_8;
    }
    LOBYTE(v10) = v12 != 0;
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64))*(&off_1803F9010 + 3 * v8))(*((_QWORD *)this + 30), v10);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v6;
}
