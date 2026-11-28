/*
 * XREFs of ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BEE0
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800BE440 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x18002BCB0 (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x18002BD8C (SHPropertyBag_ReadStreamScreenResForDpi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z @ 0x1804A5204 (-_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A52CC (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804A53B0 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 */

__int64 __fastcall CViewState::LoadFromPropertyBag(CViewState *this, struct CListViewHost *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // esi
  CViewState *v7; // rcx
  UINT DpiForWindow; // edi
  CViewState *v9; // rcx
  unsigned int StreamSize; // eax
  struct CListViewHost *v12; // rdx
  unsigned int v13; // eax
  IStream *v14; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v14) >= 0 )
    {
      StreamSize = CViewState::_GetStreamSize(v7, v14);
      CViewState::_LoadOrderBlob(this, v12, StreamSize, v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    }
    DpiForWindow = GetDpiForWindow(*((HWND *)a2 + 33));
    if ( _IsTempItemLayout(*((struct IUnknown **)a2 + 1))
      && (int)SHPropertyBag_ReadStreamScreenResForDpi(a3, L"ItemPos_Temp", DpiForWindow, &v14) >= 0
      || (int)SHPropertyBag_ReadStreamScreenResForDpi(a3, L"ItemPos", DpiForWindow, &v14) >= 0 )
    {
      v13 = CViewState::_GetStreamSize(v9, v14);
      CViewState::_LoadPositionBlob(this, v13, v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v6;
}
