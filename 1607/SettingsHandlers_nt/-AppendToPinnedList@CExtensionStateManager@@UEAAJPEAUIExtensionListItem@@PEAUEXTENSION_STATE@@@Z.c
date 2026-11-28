/*
 * XREFs of ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180286A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180288FB0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18028E3C4 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x18028EBA4 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::AppendToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  struct EXTENSION_STATE *v3; // rbx
  int ExtensionState; // edi
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _QWORD v17[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[520]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+248h] [rbp+148h]
  int v20; // [rsp+24Ch] [rbp+14Ch]

  v3 = a3;
  if ( a3 )
  {
    memset_0(a3, 0, 0x210uLL);
    *((_DWORD *)v3 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v18);
  if ( ExtensionState >= 0 )
  {
    if ( (v19 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      memset(v17, 0, sizeof(v17));
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this);
      if ( ExtensionState >= 0 )
      {
        v19 |= 1u;
        v20 = 0;
        ExtensionState = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v18);
      }
      CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)v17);
      if ( ExtensionState >= 0 && v3 )
      {
        v7 = 4LL;
        v8 = v18;
        do
        {
          v9 = v8[1];
          *(_OWORD *)v3 = *v8;
          v10 = v8[2];
          *((_OWORD *)v3 + 1) = v9;
          v11 = v8[3];
          *((_OWORD *)v3 + 2) = v10;
          v12 = v8[4];
          *((_OWORD *)v3 + 3) = v11;
          v13 = v8[5];
          *((_OWORD *)v3 + 4) = v12;
          v14 = v8[6];
          *((_OWORD *)v3 + 5) = v13;
          v15 = v8[7];
          v8 += 8;
          *((_OWORD *)v3 + 6) = v14;
          v3 = (struct EXTENSION_STATE *)((char *)v3 + 128);
          *((_OWORD *)v3 - 1) = v15;
          --v7;
        }
        while ( v7 );
        *(_OWORD *)v3 = *v8;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
