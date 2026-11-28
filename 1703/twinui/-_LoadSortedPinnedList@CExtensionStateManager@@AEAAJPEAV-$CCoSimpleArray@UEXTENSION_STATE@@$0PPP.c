/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1804BEC90
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BA9A0 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1804BC440 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180089B04 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x1804B9DAC (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1804BA0CC (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x1804BD4B8 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1804BD954 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1804BEB70 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        CCoSimpleArray<EXTENSION_STATE,4294967294,CSimpleArrayStandardCompareHelper<EXTENSION_STATE> > *prgStates,
        IExtensionListItem *pExtExcluded)
{
  signed int v6; // ebx
  int ExtensionIdFromExtensionItem; // eax
  DWORD v8; // esi
  HKEY__ *hKey; // rcx
  LSTATUS v10; // eax
  PCWSTR StringRawBuffer; // rax
  wchar_t *v12; // rcx
  signed __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  EXTENSION_STATE *v16; // r8
  unsigned __int64 celem; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  EXTENSION_STATE **p_parrayT; // rsi
  CExtensionStateManager::PinnedOrderCompare compare; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int cchName; // [rsp+44h] [rbp-BCh] BYREF
  Windows::Internal::String strExtensionId; // [rsp+48h] [rbp-B8h] BYREF
  EXTENSION_STATE state; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR szName[264]; // [rsp+260h] [rbp+160h] BYREF

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(prgStates);
  v6 = this->_hKey == 0LL ? 0x8000FFFF : 0;
  if ( this->_hKey )
  {
    strExtensionId._hstring = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(pExtExcluded, &strExtensionId);
    v8 = 0;
    v6 = ExtensionIdFromExtensionItem;
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        hKey = this->_hKey;
        cchName = 260;
        v10 = RegEnumKeyExW(hKey, v8, szName, &cchName, 0LL, 0LL, 0LL, 0LL);
        v6 = v10;
        if ( v10 > 0 )
          v6 = (unsigned __int16)v10 | 0x80070000;
        if ( v6 == -2147024637 )
          break;
        if ( v6 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
          v12 = szName;
          v13 = (char *)StringRawBuffer - (char *)szName;
          do
          {
            v14 = *(wchar_t *)((char *)v12 + v13);
            v15 = *v12 - v14;
            if ( v15 )
              break;
            ++v12;
          }
          while ( v14 );
          if ( v15 )
          {
            v6 = CExtensionStateManager::_LoadExtensionState(this, szName, &state);
            if ( v6 >= 0 && (state.dwState & 1) != 0 )
            {
              celem = prgStates->_celem;
              v6 = 0;
              if ( celem != prgStates->_celemCapacity
                || (v6 = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                           prgStates,
                           celem + 1,
                           v16),
                    v6 >= 0) )
              {
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  prgStates,
                  prgStates->_celem++,
                  &state);
              }
            }
          }
        }
        ++v8;
        if ( v6 < 0 )
          goto LABEL_19;
      }
      v6 = 0;
    }
LABEL_19:
    if ( strExtensionId._hstring )
      WindowsDeleteString(strExtensionId._hstring);
  }
  if ( v6 >= 0 )
  {
    v18 = prgStates->_celem;
    if ( v18 > 1 )
    {
      v19 = v18 >> 1;
      p_parrayT = &prgStates->_parrayT;
      prgStates->_parrayT = 0LL;
      if ( is_mul_ok(v19, 0x210uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)v19,
                  (v19 * (unsigned __int128)0x210uLL) >> 64,
                  0LL,
                  528 * v19,
                  (void **)&prgStates->_parrayT) >= 0 )
      {
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
          prgStates,
          &compare,
          0LL,
          prgStates->_celem);
        CoTaskMemFree(*p_parrayT);
        *p_parrayT = 0LL;
      }
    }
  }
  return (unsigned int)v6;
}
