/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_de9c008c13f42262efeae6087bc83e41_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_de9c008c13f42262efeae6087bc83e41_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1803930C4
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_de9c008c13f42262efeae6087bc83e41_>(
        __int64 a1,
        DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx

  v2 = *a2;
  DirectUI::Element::SetVisible(*a2, 0);
  DirectUI::Element::SetLayoutPos(v2, -3);
  return 1LL;
}
