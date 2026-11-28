/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2990
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800E0F30 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E30F8 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800E54F0 (-GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::GetInnerWorkAreaForBand(CLayoutManager *this, unsigned int a2, struct tagRECT *a3)
{
  int BandWorkArea; // eax
  CBandWorkArea *v7; // rbx
  unsigned int v8; // edi
  void (*v9)(CBandWorkArea *__hidden, struct tagRECT *); // rax
  CBandWorkArea *v11; // [rsp+30h] [rbp+8h] BYREF

  SetRectEmpty(a3);
  v11 = 0LL;
  BandWorkArea = CLayoutManager::_GetBandWorkArea((char *)this - 64, a2, &v11);
  v7 = v11;
  v8 = BandWorkArea;
  if ( BandWorkArea >= 0 )
  {
    v9 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v11 + 56LL);
    if ( v9 == CBandWorkArea::GetInnerWorkArea )
      CBandWorkArea::GetInnerWorkArea(v11, a3);
    else
      ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v9)(v11, a3);
  }
  if ( v7 )
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
