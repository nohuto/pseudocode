/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180232D44
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18022AD70 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18022E600 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006A178 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006CAF4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18019B6B0 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x180229D60 (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x18022A074 (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x180230A68 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802312E0 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x180232C24 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        __int64 a2,
        struct IExtensionListItem *a3)
{
  signed int ExtensionState; // ebx
  int ExtensionIdFromExtensionItem; // eax
  DWORD v8; // esi
  HKEY v9; // rcx
  LSTATUS v10; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v12; // rcx
  signed __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  void *v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  LPVOID *v19; // rsi
  __int64 v20; // rdx
  void *v21; // rcx
  _BYTE v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v26[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+268h] [rbp+168h]
  size_t Name[66]; // [rsp+270h] [rbp+170h] BYREF

  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(a2);
  ExtensionState = *((_QWORD *)this + 2) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    v8 = 0;
    ExtensionState = ExtensionIdFromExtensionItem;
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v9 = (HKEY)*((_QWORD *)this + 2);
        cchName[0] = 260;
        v10 = RegEnumKeyExW(v9, v8, (LPWSTR)Name, cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionState = v10;
        if ( v10 > 0 )
          ExtensionState = (unsigned __int16)v10 | 0x80070000;
        if ( ExtensionState == -2147024637 )
          break;
        if ( ExtensionState >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v12 = (WCHAR *)Name;
          v13 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v14 = *(unsigned __int16 *)((char *)v12 + v13);
            v15 = (unsigned __int16)*v12 - v14;
            if ( v15 )
              break;
            ++v12;
          }
          while ( v14 );
          if ( v15 )
          {
            ExtensionState = CExtensionStateManager::_LoadExtensionState(this, Name, (struct EXTENSION_STATE *)v26);
            if ( ExtensionState >= 0 && (v27 & 1) != 0 )
            {
              v17 = *(_QWORD *)(a2 + 8);
              ExtensionState = 0;
              if ( v17 != *(_QWORD *)(a2 + 24)
                || (ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                       (_QWORD *)a2,
                                       v17 + 1,
                                       v16),
                    ExtensionState >= 0) )
              {
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  (_QWORD *)a2,
                  (*(_QWORD *)(a2 + 8))++,
                  v26);
              }
            }
          }
        }
        ++v8;
        if ( ExtensionState < 0 )
          goto LABEL_19;
      }
      ExtensionState = 0;
    }
LABEL_19:
    if ( string )
      WindowsDeleteString(string);
  }
  if ( ExtensionState >= 0 )
  {
    v18 = *(_QWORD *)(a2 + 8);
    if ( v18 > 1 )
    {
      v19 = (LPVOID *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      if ( (int)ULongLongMult(v18 >> 1, 0x210uLL, (unsigned __int64 *)&string) >= 0
        && (int)CTCoAllocPolicy::Realloc(v21, v20, 0LL, (SIZE_T)string, (void **)(a2 + 16)) >= 0 )
      {
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
          a2,
          (__int64)v23,
          0LL,
          *(_QWORD *)(a2 + 8));
        CoTaskMemFree(*v19);
        *v19 = 0LL;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
