/*
 * XREFs of ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1801227A4
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18012295C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180156C98 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180156D2C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z @ 0x1805901DC (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z.c)
 *     ??$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@W4_ItemType@@@Z @ 0x1805A98B0 (--$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProper.c)
 *     ??$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@UCPoint@Geometry@@@Z @ 0x1805B6BBC (--$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedP.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BA144 (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800C9A9C (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1800E6264 (-AddItem@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x1800E633C (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@V.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  updated = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)(a1 + 168) + 56LL))(
              *(_QWORD *)(a1 + 168),
              a2,
              *a3);
  v6 = updated;
  if ( updated < 0 )
  {
    v9 = 1409LL;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7
      && *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v7,
                      *(_DWORD *)(a1 + 4),
                      &v12) == 1 )
    {
      updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64 *)a1,
                  0,
                  &v12,
                  a3);
      v6 = updated;
      if ( updated < 0 )
      {
        v9 = 1412LL;
        goto LABEL_9;
      }
      return 0LL;
    }
    updated = CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::AddItem(
                a1,
                &v12,
                (__int64)a3);
    v6 = updated;
    if ( updated >= 0 )
      return 0LL;
    v9 = 1416LL;
  }
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)updated,
    v10);
  return v6;
}
