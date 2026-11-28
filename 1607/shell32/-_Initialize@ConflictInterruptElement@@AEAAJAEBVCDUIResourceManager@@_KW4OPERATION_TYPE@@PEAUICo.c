/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18034A1EC
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x18034D25C (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x18016019C (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180163A90 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x18034A5C0 (-_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@P.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x18034C2C4 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x1804720D8 (-SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z.c)
 */

__int64 __fastcall ConflictInterruptElement::_Initialize(
        OperationTileHeader **a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IConflictInterrupt *a5,
        __int64 *a6,
        __int64 a7)
{
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  int updated; // ebx
  __int64 v13; // rax
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v17; // [rsp+40h] [rbp-10h] BYREF

  v10 = StrToID(L"eltInterruptTileHeader");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
  v15 = 0;
  a1[35] = (OperationTileHeader *)element_cast<OperationTileHeader>((__int64)Descendent);
  updated = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, unsigned int *))(*(_QWORD *)a5 + 64LL))(a5, &v15);
  if ( updated >= 0 )
  {
    v13 = *a6;
    v17 = 0LL;
    v16 = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem **, struct IShellItem **))(v13 + 32))(
                a6,
                &v17,
                &v16);
    if ( updated >= 0 )
    {
      updated = OperationTileHeader::_UpdateHeaderElementValues(
                  a1[35],
                  a3,
                  v17,
                  v16,
                  (const struct OperationTileHeaderPart *)(a7 + 240));
      if ( updated >= 0 )
      {
        updated = ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)a1, a5, v15);
        if ( updated >= 0 )
          updated = ConflictInterruptElement::_InitializeItemTiles(a1, a4, a5, a6);
      }
    }
    CollectedConflictTelemetry::SetConflictCount((CollectedConflictTelemetry *)(a1 + 24), v15);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
  }
  return (unsigned int)updated;
}
