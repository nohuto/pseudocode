/*
 * XREFs of ?GetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180101380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const WCHAR **v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  const unsigned __int16 *v10; // r8
  char v12; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v7 = (const WCHAR **)&off_1803AE778;
  v8 = 0LL;
  v9 = -2147467259;
  while ( !SystemSettings::DataModel::IsHstringEqual(a2, *(v7 - 1), v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, *v7, v10) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)(&off_1803AC000)[3 * v8],
                             a3,
                             &off_1803AC000);
    ++v8;
    v7 += 2;
    if ( v8 >= 0xB )
      return v9;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))(&off_1803AC000)[3 * v8 + 1])(*((_QWORD *)this + 32));
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
}
