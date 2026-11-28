/*
 * XREFs of ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x18012C618
 * Callers:
 *     ??_ECCHSPinyinIMEData@@UEAAPEAXI@Z @ 0x18012D820 (--_ECCHSPinyinIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800159D0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CCHSPinyinIMEData::~CCHSPinyinIMEData(void **this)
{
  void *v2; // rcx

  *this = &CCHSPinyinIMEData::`vftable';
  `eh vector destructor iterator'(this + 51, 0x20uLL, 20, (void (*)(void *))std::wstring::~wstring);
  std::wstring::_Tidy(this + 45, 1, 0LL);
  std::wstring::_Tidy(this + 37, 1, 0LL);
  v2 = this[33];
  if ( v2 )
  {
    operator delete(v2);
    this[33] = 0LL;
    this[34] = 0LL;
    this[35] = 0LL;
  }
  *this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 6));
}
