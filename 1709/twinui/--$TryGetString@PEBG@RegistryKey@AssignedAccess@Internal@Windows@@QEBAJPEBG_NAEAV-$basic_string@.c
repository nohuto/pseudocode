/*
 * XREFs of ??$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180196AF8
 * Callers:
 *     _lambda_c9a076183ada6c0fd99126246970d6bd_::operator() @ 0x180086D5C (_lambda_c9a076183ada6c0fd99126246970d6bd_--operator().c)
 * Callees:
 *     ?GetValue@RegistryKey@AssignedAccess@Internal@Windows@@AEBAJPEBGAEAKAEAV?$vector@EV?$allocator@E@std@@@std@@_K@Z @ 0x180086E44 (-GetValue@RegistryKey@AssignedAccess@Internal@Windows@@AEBAJPEBGAEAKAEAV-$vector@EV-$allocator@E.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180087C6C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::RegistryKey::TryGetString<unsigned short const *>(
        Windows::Internal::AssignedAccess::RegistryKey *this,
        const unsigned __int16 *resultValue,
        bool valueName,
        std::wstring *skipTypeCheck)
{
  unsigned int v5; // ebx
  signed int Value; // eax
  bool v7; // cc
  unsigned __int64 v8; // r8
  unsigned int valueType; // [rsp+30h] [rbp-50h] BYREF
  std::vector<unsigned char> buffer; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  std::wstring _Right; // [rsp+58h] [rbp-28h] BYREF

  v12 = -2LL;
  v5 = 0;
  valueType = 0;
  memset(&buffer, 0, sizeof(buffer));
  Value = Windows::Internal::AssignedAccess::RegistryKey::GetValue(this, L"AppUserModelId", &valueType, &buffer, 0LL);
  v7 = Value <= 0;
  if ( Value )
    goto LABEL_8;
  if ( valueType != 1 )
  {
    Value = 13;
    v7 = 0;
LABEL_8:
    if ( !v7 )
      Value = (unsigned __int16)Value | 0x80070000;
    v5 = Value;
    goto LABEL_11;
  }
  _Right._Myres = 7LL;
  _Right._Mysize = 0LL;
  _Right._Bx._Buf[0] = 0;
  if ( buffer._Myfirst != buffer._Mylast )
  {
    v8 = (unsigned __int64)(buffer._Mylast - buffer._Myfirst) >> 1;
    if ( buffer._Myfirst != &buffer._Myfirst[2 * v8] )
      std::wstring::assign(&_Right, (const wchar_t *)buffer._Myfirst, v8);
  }
  std::wstring::assign(skipTypeCheck, &_Right);
  std::wstring::_Tidy(&_Right, 1, 0LL);
LABEL_11:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&buffer);
  return v5;
}
