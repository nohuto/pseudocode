/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800FE48C
 * Callers:
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FCCF0 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z @ 0x1800F8854 (--0-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800FE25C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109104 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180115494 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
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
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-10h]

  std::shared_ptr<CKeyboardLayoutData>::shared_ptr<CKeyboardLayoutData>(&v12);
  std::shared_ptr<CTextServicesData>::operator=(a3, &v12);
  v5 = v13;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  IsUpToDate = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(
                 (struct _WNF_STATE_NAME)v5,
                 a2);
  if ( IsUpToDate >= 0 )
  {
    v7 = *((_QWORD *)&xmmword_1803A35B0 + 1);
    v8 = xmmword_1803A35B0;
    v11 = 0LL;
    if ( *((_QWORD *)&xmmword_1803A35B0 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803A35B0 + 1) + 8LL));
    std::_Ptr_base<CHandWritingData>::_Reset0(&v11, v8, v7);
    v9 = *(std::_Ref_count_base **)(a3 + 8);
    *(_OWORD *)a3 = v11;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return (unsigned int)IsUpToDate;
}
