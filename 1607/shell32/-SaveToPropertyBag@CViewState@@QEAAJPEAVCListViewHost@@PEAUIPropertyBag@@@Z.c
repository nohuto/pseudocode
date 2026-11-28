/*
 * XREFs of ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BDF4
 * Callers:
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800BE460 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x18002BCB0 (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002BF9C (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002C038 (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     SHPropertyBag_DeleteScreenResForDpi @ 0x18002C218 (SHPropertyBag_DeleteScreenResForDpi.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHPropertyBag_WriteStreamScreenResForDpi @ 0x1804FEEDC (SHPropertyBag_WriteStreamScreenResForDpi.c)
 */

__int64 __fastcall CViewState::SaveToPropertyBag(CViewState *this, struct CListViewHost *a2, struct IPropertyBag *a3)
{
  IStream *v5; // rbx
  CViewState *v6; // rcx
  struct IStream *v7; // rax
  CViewState *v8; // rcx
  IStream *v9; // rbx

  v5 = SHCreateMemStream(0LL, 0);
  if ( v5 )
  {
    GetDpiForWindow(*((HWND *)a2 + 33));
    if ( CViewState::_SavePositionBlob(v6, a2, v5) )
    {
      SHPropertyBag_DeleteScreenResForDpi(a3, L"ItemPos");
    }
    else
    {
      IStream_Reset(v5);
      if ( (*((_BYTE *)a2 + 280) & 2) == 0 && _IsTempItemLayout(*((struct IUnknown **)a2 + 1)) )
      {
        SHPropertyBag_WriteStreamScreenResForDpi(a3, L"ItemPos_Temp");
        goto LABEL_5;
      }
      SHPropertyBag_WriteStreamScreenResForDpi(a3, L"ItemPos");
    }
    SHPropertyBag_DeleteScreenResForDpi(a3, L"ItemPos_Temp");
LABEL_5:
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  *((_DWORD *)a2 + 70) &= ~2u;
  v7 = SHCreateMemStream(0LL, 0);
  v9 = v7;
  if ( v7 )
  {
    if ( CViewState::_SaveOrderBlob(v8, a2, v7) )
    {
      PSPropertyBag_Delete(a3, L"ItemOrder");
    }
    else
    {
      IStream_Reset(v9);
      PSPropertyBag_WriteStream(a3, L"ItemOrder", v9);
    }
    ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
  }
  return 0LL;
}
