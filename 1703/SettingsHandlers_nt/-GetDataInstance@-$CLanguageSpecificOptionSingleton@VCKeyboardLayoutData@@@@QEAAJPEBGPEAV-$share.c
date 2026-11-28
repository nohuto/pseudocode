/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F8550
 * Callers:
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7A04 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800F4B4C (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F8184 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801003E0 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v5; // rcx
  int IsUpToDate; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v11 = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)v11, 0LL);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
    a3,
    v11);
  v5 = v11[1];
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  IsUpToDate = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(
                 (struct _WNF_STATE_NAME)v5,
                 a2);
  if ( IsUpToDate >= 0 )
  {
    v7 = *((_QWORD *)&xmmword_1804067F0 + 1);
    v8 = xmmword_1804067F0;
    v12 = 0LL;
    if ( *((_QWORD *)&xmmword_1804067F0 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1804067F0 + 1) + 8LL));
    std::_Ptr_base<CHandWritingData>::_Reset0(&v12, v8, v7);
    v9 = *(std::_Ref_count_base **)(a3 + 8);
    *(_OWORD *)a3 = v12;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return (unsigned int)IsUpToDate;
}
