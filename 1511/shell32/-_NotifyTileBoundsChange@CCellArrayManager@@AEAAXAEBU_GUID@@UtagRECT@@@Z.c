/*
 * XREFs of ?_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z @ 0x1805CC354
 * Callers:
 *     sub_180175048 @ 0x180175048 (sub_180175048.c)
 *     ??$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_967ae85e6098c96044355c5733a789cd_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA9D8 (--$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z @ 0x1805CBF80 (-SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_673802c6e27875e4151466686b84a729_@@@?$CSimpleHashTable@PEAUICellArrayManagerCallback@@V?$ComPtr@UICellArrayManagerCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUICellArrayManagerCallback@@@@V?$CDefaultKeyCompare@PEAUICellArrayManagerCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_673802c6e27875e4151466686b84a729_@@AEBQEAUICellArrayManagerCallback@@AEAV?$ComPtr@UICellArrayManagerCallback@@@WRL@Microsoft@@@Z @ 0x1805CA950 (--$s_EnumAdaptor@V_lambda_673802c6e27875e4151466686b84a729_@@@-$CSimpleHashTable@PEAUICellArrayM.c)
 */

void __fastcall CCellArrayManager::_NotifyTileBoundsChange(
        CCellArrayManager *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  bool v3; // zf
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 5) == 0LL;
  v8[0] = a2;
  v5 = 1;
  v8[1] = a3;
  if ( !v3 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 7) )
        break;
      v7 = *((_QWORD *)this + 5);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v5 = CSimpleHashTable<ICellArrayManagerCallback *,Microsoft::WRL::ComPtr<ICellArrayManagerCallback>,CDefaultHashPolicy<ICellArrayManagerCallback *>,CDefaultKeyCompare<ICellArrayManagerCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_673802c6e27875e4151466686b84a729_>(
               v8,
               v7 + 8 + 24 * v6,
               (__int64 *)(v7 + 16 + 24 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
}
