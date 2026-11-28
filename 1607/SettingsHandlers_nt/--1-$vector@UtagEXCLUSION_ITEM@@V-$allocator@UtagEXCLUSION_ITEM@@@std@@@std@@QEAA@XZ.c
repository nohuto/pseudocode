/*
 * XREFs of ??1?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAA@XZ @ 0x180233630
 * Callers:
 *     _SystemSettings::DataModel::CExclusionsList::CExclusionsList_::_1_::dtor$2 @ 0x1802334C5 (_SystemSettings--DataModel--CExclusionsList--CExclusionsList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CExclusionsList::_CExclusionsList_::_1_::dtor$2 @ 0x180233866 (_SystemSettings--DataModel--CExclusionsList--_CExclusionsList_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::vector<tagEXCLUSION_ITEM>::~vector<tagEXCLUSION_ITEM>(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy(v1, 1, 0LL);
      v1 += 5;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
