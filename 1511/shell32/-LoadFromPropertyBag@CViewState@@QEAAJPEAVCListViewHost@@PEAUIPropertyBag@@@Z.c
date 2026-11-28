/*
 * XREFs of ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18009764C
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800EC900 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     SHPropertyBag_ReadStreamScreenRes @ 0x180097848 (SHPropertyBag_ReadStreamScreenRes.c)
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x180097ADC (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z @ 0x1804A10C8 (-_GetStreamSize@CViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A1190 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804A1278 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 */

__int64 __fastcall CViewState::LoadFromPropertyBag(CViewState *this, struct IUnknown **a2, struct IPropertyBag *a3)
{
  HRESULT v6; // ebp
  CViewState *v7; // rcx
  CViewState *v8; // rcx
  unsigned int StreamSize; // eax
  struct CListViewHost *v11; // rdx
  unsigned int v12; // eax
  IStream *v13; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v13) >= 0 )
    {
      StreamSize = CViewState::_GetStreamSize(v7, v13);
      CViewState::_LoadOrderBlob(this, v11, StreamSize, v13);
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
    }
    if ( _IsTempItemLayout(a2[1]) && (int)SHPropertyBag_ReadStreamScreenRes(a3, L"ItemPos_Temp", &v13) >= 0
      || (int)SHPropertyBag_ReadStreamScreenRes(a3, L"ItemPos", &v13) >= 0 )
    {
      v12 = CViewState::_GetStreamSize(v8, v13);
      CViewState::_LoadPositionBlob(this, v12, v13);
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)v6;
}
