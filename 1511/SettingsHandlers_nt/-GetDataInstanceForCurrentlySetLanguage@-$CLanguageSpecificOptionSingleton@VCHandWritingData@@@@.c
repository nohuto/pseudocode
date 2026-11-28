/*
 * XREFs of ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800FE598
 * Callers:
 *     ?HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1801011D0 (-HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULangu.c)
 *     ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1801012A0 (-HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXULangu.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z @ 0x1800F882C (--0-$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800FB8A0 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800FE178 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109104 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx
  unsigned __int16 **v4; // rdx
  int IsUpToDate; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  std::shared_ptr<CHandWritingData>::shared_ptr<CHandWritingData>(&v7);
  std::shared_ptr<CTextServicesData>::operator=(a2, &v7);
  v3 = v8;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v4 = &qword_1803A33E0;
  if ( (unsigned __int64)qword_1803A33F8 >= 8 )
    v4 = (unsigned __int16 **)qword_1803A33E0;
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
                 (struct _WNF_STATE_NAME)v3,
                 (__int64)v4);
  if ( IsUpToDate >= 0 )
    std::shared_ptr<CHandWritingData>::operator=(a2, (__int64 *)&xmmword_1803A33D0);
  return (unsigned int)IsUpToDate;
}
