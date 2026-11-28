/*
 * XREFs of ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180413900
 * Callers:
 *     _lambda_8976a2147abedf6ab073b768318fb32e_::operator() @ 0x180111A90 (_lambda_8976a2147abedf6ab073b768318fb32e_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z @ 0x180413A20 (-_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x180413AEC (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180413B74 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x180413C80 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x180481CA0 (SHPropertyBag_ReadStreamScreenResForDpi.c)
 */

__int64 __fastcall CViewState::LoadFromPropertyBag(CViewState *this, struct CListViewHost *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // esi
  CViewState *v7; // rcx
  unsigned int StreamSize; // eax
  struct CListViewHost *v9; // rdx
  UINT DpiForWindow; // edi
  CViewState *v11; // rcx
  unsigned int v12; // eax
  IStream *v14; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v14) >= 0 )
    {
      StreamSize = CViewState::_GetStreamSize(v7, v14);
      CViewState::_LoadOrderBlob(this, v9, StreamSize, v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    }
    DpiForWindow = GetDpiForWindow(*((HWND *)a2 + 104));
    if ( _IsTempItemLayout(*((struct IUnknown **)a2 + 1))
      && (int)SHPropertyBag_ReadStreamScreenResForDpi(a3, L"ItemPos_Temp", DpiForWindow, &v14) >= 0
      || (int)SHPropertyBag_ReadStreamScreenResForDpi(a3, L"ItemPos", DpiForWindow, &v14) >= 0 )
    {
      v12 = CViewState::_GetStreamSize(v11, v14);
      CViewState::_LoadPositionBlob(this, v12, v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v6;
}
