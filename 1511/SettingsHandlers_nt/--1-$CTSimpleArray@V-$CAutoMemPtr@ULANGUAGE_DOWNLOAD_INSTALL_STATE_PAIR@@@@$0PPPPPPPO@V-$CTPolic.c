/*
 * XREFs of ??1?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAA@XZ @ 0x180147918
 * Callers:
 *     _CCoSimpleArray_CAutoMemPtr_LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR_____::_CCoSimpleArray_CAutoMemPtr_LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR______::_1_::dtor$0 @ 0x1801478ED (_CCoSimpleArray_CAutoMemPtr_LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR__4294967294_CSimpleArrayStandar.c)
 *     _CLanguageDescriptionLogic::_CLanguageDescriptionLogic_::_1_::dtor$5 @ 0x180147B76 (_CLanguageDescriptionLogic--_CLanguageDescriptionLogic_--_1_--dtor$5.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180148138 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::~CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
