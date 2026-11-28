/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18011F680
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18011EA00 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(CIconListControl *this, struct IUnknown *a2)
{
  IUnknown **v2; // rdi
  __int64 v4; // rcx
  struct _DPA *v6; // rcx
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rsi
  HWND v9; // rcx
  int nNumerator; // [rsp+20h] [rbp-28h] BYREF
  int v12[9]; // [rsp+24h] [rbp-24h] BYREF

  v2 = (IUnknown **)((char *)this + 368);
  v4 = *((_QWORD *)this + 46);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 97) = 0;
  v6 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  ImageList_Destroy(*((HIMAGELIST *)this + 42));
  v7 = (void (__fastcall *)(__int64))qword_1806BB1B0;
  v8 = *((_QWORD *)this + 43);
  if ( qword_1806BB1B0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1B0, "ImageList_Destroy");
    v7 = (void (__fastcall *)(__int64))qword_1806BB1B0;
  }
  if ( v7 )
    v7(v8);
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  IUnknown_Set(v2, a2);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 49, v12);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 50, &nNumerator);
  v9 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 94) = v12[0];
  *((_DWORD *)this + 95) = nNumerator;
  SHComputeDPI(v9, &nNumerator, v12);
  *((_DWORD *)this + 96) = MulDiv(5, nNumerator, 96);
  CIconListControl::LoadImagelists(this);
  return 0LL;
}
