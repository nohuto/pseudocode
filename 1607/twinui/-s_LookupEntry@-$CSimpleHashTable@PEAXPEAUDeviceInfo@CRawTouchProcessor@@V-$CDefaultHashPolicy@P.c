/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18039B254
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x1802ECA0C (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802ECC4C (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180394020 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18039474C (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1803973DC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1804B0A2C (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1804B0B10 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1804B0CF0 (-_RehashTable@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicatio.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x180538558 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIApplicationView@@AEBQEBGPEAPEBG@Z @ 0x180538678 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicat.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18017C32C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash(a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *(_QWORD *)a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
