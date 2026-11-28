/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18028A4A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x180285940 (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180288FB0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18028CE34 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18028E3C4 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x18028ECA8 (-_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rdi
  int ExtensionState; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v12; // rdx
  char *v13; // rax
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  _BYTE v31[520]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+258h] [rbp+158h]
  int v33; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x210uLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v31);
  if ( ExtensionState >= 0 )
  {
    if ( (v32 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this);
      if ( ExtensionState >= 0 )
      {
        v32 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
          if ( ExtensionState >= 0 )
          {
            v9 = 0LL;
            ExtensionState = -2147023728;
            if ( v28 )
            {
              v10 = 0LL;
              while ( 1 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v12 = (unsigned __int16 *)(v10 + v27);
                v13 = (char *)&StringRawBuffer[v10 / 0xFFFFFFFFFFFFFFFEuLL] - v27;
                do
                {
                  v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
                  v15 = *v12 - v14;
                  if ( v15 )
                    break;
                  ++v12;
                }
                while ( v14 );
                if ( !v15 )
                  break;
                ++v9;
                v10 += 528LL;
                if ( v9 >= v28 )
                  goto LABEL_19;
              }
              v33 = v9 + 1;
              ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                                 &v27,
                                 (__int64)v31,
                                 v9 + 1);
            }
          }
LABEL_19:
          Windows::Internal::String::~String(&string);
        }
        else
        {
          v33 = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                             &v27,
                             (__int64)v31,
                             0LL);
        }
        if ( ExtensionState >= 0 )
          ExtensionState = CExtensionStateManager::_SaveSortedPinnedList(this);
      }
      CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v27);
      if ( ExtensionState >= 0 && v4 )
      {
        v16 = 4LL;
        v17 = v31;
        do
        {
          v18 = v17[1];
          *(_OWORD *)v4 = *v17;
          v19 = v17[2];
          *((_OWORD *)v4 + 1) = v18;
          v20 = v17[3];
          *((_OWORD *)v4 + 2) = v19;
          v21 = v17[4];
          *((_OWORD *)v4 + 3) = v20;
          v22 = v17[5];
          *((_OWORD *)v4 + 4) = v21;
          v23 = v17[6];
          *((_OWORD *)v4 + 5) = v22;
          v24 = v17[7];
          v17 += 8;
          *((_OWORD *)v4 + 6) = v23;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v24;
          --v16;
        }
        while ( v16 );
        *(_OWORD *)v4 = *v17;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
