/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180065580
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C510 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180065184 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180065488 (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180065500 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x180065A68 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rdx
  int updated; // r12d
  _DWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  int v17; // [rsp+90h] [rbp+18h] BYREF

  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 32);
  v14 = 0LL;
  v17 = v9;
  v13[0] = v9;
  *(_DWORD *)(a1 + 32) = v9 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&v14, a2);
  v13[1] = a3;
  TickCount = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 40,
              v10,
              &v17,
              v13);
  if ( updated >= 0 )
  {
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)(a1 - 64), 1);
    if ( (a3 & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)(a1 - 64), 1);
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)(a1 - 64), 1);
    *a4 = v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  return (unsigned int)updated;
}
