/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800BB3A8
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800BA434 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800B9A34 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D4ADC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x18012A720 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData()
{
  const unsigned __int16 *v0; // rcx
  int v1; // ebx
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CKeyboardLayoutData *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = (const unsigned __int16 *)&qword_1803B9940;
  if ( (unsigned __int64)qword_1803B9958 >= 8 )
    v0 = qword_1803B9940;
  v1 = CKeyboardLayoutData::CreateInstance(v0, &v5);
  if ( v1 >= 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803B9930 + 1);
    xmmword_1803B9930 = 0uLL;
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    *(_OWORD *)v4 = 0LL;
    std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)v4, v5);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      &xmmword_1803B9930,
      v4);
    if ( v4[1] )
      std::_Ref_count_base::_Decref(v4[1]);
  }
  return (unsigned int)v1;
}
