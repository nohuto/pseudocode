/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800058D4
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180005600 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180071838 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // edx
  int v12; // eax
  struct _GUID v13; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  v7 = *(_QWORD *)&POLID_NoReadingPane.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&POLID_NoReadingPane.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)POLID_NoReadingPane.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    goto LABEL_6;
  v8 = SHWindowsPolicy(&POLID_NoReadingPane);
  if ( v8 == 1 )
  {
    v12 = 131074;
    goto LABEL_15;
  }
  if ( v8 == 2 )
  {
    v12 = 131073;
LABEL_15:
    *(_DWORD *)(a1 + 20) = v12;
    *(_DWORD *)(a1 + 24) = v12;
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, *(_DWORD *)(a1 + 24) & 1);
  }
LABEL_6:
  v14 = 0;
  v13 = EP_PreviewPane;
  IUnknown_GetExplorerPaneState(a2, &v13, &v14);
  v9 = v14;
  if ( !(_WORD)v14 )
    v9 = v14 | 2;
  *(_DWORD *)(a1 + 20) = v9;
  if ( (v9 & 0x30000) == 0 && (v10 = *(_DWORD *)(a1 + 16), (_WORD)v10) )
    *(_DWORD *)(a1 + 24) = v10;
  else
    *(_DWORD *)(a1 + 24) = v9;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, *(_DWORD *)(a1 + 24) & 1);
}
