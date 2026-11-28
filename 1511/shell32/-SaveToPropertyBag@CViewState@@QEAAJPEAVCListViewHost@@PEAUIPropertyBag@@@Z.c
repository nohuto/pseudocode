/*
 * XREFs of ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180097704
 * Callers:
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800EC920 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18009747C (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x1800974F4 (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     SHPropertyBag_DeleteScreenRes @ 0x1800977E4 (SHPropertyBag_DeleteScreenRes.c)
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x180097ADC (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_WriteStreamScreenRes @ 0x1804F7CD0 (SHPropertyBag_WriteStreamScreenRes.c)
 */

__int64 __fastcall CViewState::SaveToPropertyBag(CViewState *this, struct CListViewHost *a2, struct IPropertyBag *a3)
{
  struct IStream *v5; // rax
  CViewState *v6; // rcx
  IStream *v7; // rdi
  struct IStream *v8; // rax
  CViewState *v9; // rcx
  IStream *v10; // rdi

  v5 = SHCreateMemStream(0LL, 0);
  v7 = v5;
  if ( v5 )
  {
    if ( (unsigned int)CViewState::_SavePositionBlob(v6, a2, v5) )
    {
      SHPropertyBag_DeleteScreenRes(a3, L"ItemPos");
    }
    else
    {
      IStream_Reset(v7);
      if ( (*((_BYTE *)a2 + 280) & 2) == 0 && _IsTempItemLayout(*((struct IUnknown **)a2 + 1)) )
      {
        SHPropertyBag_WriteStreamScreenRes(a3, L"ItemPos_Temp", v7);
        goto LABEL_5;
      }
      SHPropertyBag_WriteStreamScreenRes(a3, L"ItemPos", v7);
    }
    SHPropertyBag_DeleteScreenRes(a3, L"ItemPos_Temp");
LABEL_5:
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  *((_DWORD *)a2 + 70) &= ~2u;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = v8;
  if ( v8 )
  {
    if ( (unsigned int)CViewState::_SaveOrderBlob(v9, a2, v8) )
    {
      PSPropertyBag_Delete(a3, L"ItemOrder");
    }
    else
    {
      IStream_Reset(v10);
      PSPropertyBag_WriteStream(a3, L"ItemOrder", v10);
    }
    ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
  }
  return 0LL;
}
