/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180177EB8
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180177BF0 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C670 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C6B0 (-QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::CreateInstance(
        const struct READINGPANE_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rbx
  IUnknown *v6; // r8
  int v7; // edi
  HRESULT (__fastcall *v8)(CFrameWorkItem *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CFrameWorkItem *); // rax

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CReadingPaneUpdateWorkItem::`vftable';
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (IUnknown *)*((_QWORD *)a1 + 2);
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 1);
    v7 = CMarshaledInterface::Marshal((__int64 *)v5 + 8, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v6, 1);
    if ( v7 >= 0 )
    {
      v8 = **(HRESULT (__fastcall ***)(CFrameWorkItem *, const struct _GUID *, void **))v5;
      if ( v8 == CFrameWorkItem::QueryInterface )
        Interface = CFrameWorkItem::QueryInterface(v5, &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, (void **)a2);
      else
        Interface = v8(v5, &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, (void **)a2);
      v7 = Interface;
    }
    v10 = *(__int64 (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL);
    if ( v10 == CFrameWorkItem::Release )
      CFrameWorkItem::Release(v5);
    else
      v10(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
