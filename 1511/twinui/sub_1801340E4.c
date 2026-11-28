/*
 * XREFs of sub_1801340E4 @ 0x1801340E4
 * Callers:
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_23 @ 0x18042E9E8 (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_23.c)
 *     ?dtor$0@?0???1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_21 @ 0x18042E9F8 (-dtor$0@-0---1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_21.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_27 @ 0x180438B15 (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_27.c)
 *     ?dtor$0@?0???1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_22 @ 0x180438B25 (-dtor$0@-0---1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_22.c)
 *     sub_18045199F @ 0x18045199F (sub_18045199F.c)
 *     sub_1804519AF @ 0x1804519AF (sub_1804519AF.c)
 *     sub_1804519BF @ 0x1804519BF (sub_1804519BF.c)
 *     sub_1804521A8 @ 0x1804521A8 (sub_1804521A8.c)
 *     sub_180452399 @ 0x180452399 (sub_180452399.c)
 *     sub_1804523AC @ 0x1804523AC (sub_1804523AC.c)
 *     sub_1804529E7 @ 0x1804529E7 (sub_1804529E7.c)
 *     sub_1804529FA @ 0x1804529FA (sub_1804529FA.c)
 *     sub_180452A20 @ 0x180452A20 (sub_180452A20.c)
 *     sub_180452A46 @ 0x180452A46 (sub_180452A46.c)
 *     sub_180452C66 @ 0x180452C66 (sub_180452C66.c)
 *     sub_180452C79 @ 0x180452C79 (sub_180452C79.c)
 *     sub_180452DDB @ 0x180452DDB (sub_180452DDB.c)
 *     sub_180452DEB @ 0x180452DEB (sub_180452DEB.c)
 *     sub_180452DFB @ 0x180452DFB (sub_180452DFB.c)
 *     sub_1804534FC @ 0x1804534FC (sub_1804534FC.c)
 *     sub_180453C45 @ 0x180453C45 (sub_180453C45.c)
 *     sub_180453C58 @ 0x180453C58 (sub_180453C58.c)
 *     sub_180453C6B @ 0x180453C6B (sub_180453C6B.c)
 *     sub_180453C7E @ 0x180453C7E (sub_180453C7E.c)
 *     sub_180453C91 @ 0x180453C91 (sub_180453C91.c)
 *     sub_180453CA4 @ 0x180453CA4 (sub_180453CA4.c)
 *     sub_180453CB7 @ 0x180453CB7 (sub_180453CB7.c)
 *     sub_180453CCA @ 0x180453CCA (sub_180453CCA.c)
 *     sub_1804547C0 @ 0x1804547C0 (sub_1804547C0.c)
 *     sub_1804547D3 @ 0x1804547D3 (sub_1804547D3.c)
 *     sub_180469069 @ 0x180469069 (sub_180469069.c)
 *     sub_1804742E1 @ 0x1804742E1 (sub_1804742E1.c)
 *     sub_180474391 @ 0x180474391 (sub_180474391.c)
 *     sub_180477B21 @ 0x180477B21 (sub_180477B21.c)
 *     sub_180488CF2 @ 0x180488CF2 (sub_180488CF2.c)
 *     sub_180488D02 @ 0x180488D02 (sub_180488D02.c)
 *     sub_180488D12 @ 0x180488D12 (sub_180488D12.c)
 *     sub_180488D25 @ 0x180488D25 (sub_180488D25.c)
 *     sub_180488D38 @ 0x180488D38 (sub_180488D38.c)
 *     ?dtor$0@?0???0ContextBase@details@Concurrency@@QEAA@PEAVSchedulerBase@12@_N@Z@4HA_5 @ 0x180488D4B (-dtor$0@-0---0ContextBase@details@Concurrency@@QEAA@PEAVSchedulerBase@12@_N@Z@4HA_5.c)
 *     sub_180488D71 @ 0x180488D71 (sub_180488D71.c)
 *     sub_180488D84 @ 0x180488D84 (sub_180488D84.c)
 *     sub_180488DAA @ 0x180488DAA (sub_180488DAA.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801340E4(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  *(_QWORD *)a1 = off_180612C68;
  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
