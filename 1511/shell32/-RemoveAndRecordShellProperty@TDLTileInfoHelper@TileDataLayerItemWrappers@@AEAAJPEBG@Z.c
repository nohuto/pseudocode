/*
 * XREFs of ?RemoveAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FF5C
 * Callers:
 *     ?ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@@Z @ 0x18058FAB0 (-ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewT.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800C9A9C (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBHPEAH@Z @ 0x1805908DC (-_AddUpdateItem@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::RemoveAndRecordShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  HRESULT updated; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+58h] [rbp+10h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  v4 = *((_QWORD *)this + 5);
  if ( v4
    && *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v4,
                    *((_DWORD *)this + 7),
                    &v14) == 1 )
  {
    updated = -2147024809;
    v6 = 1063LL;
LABEL_12:
    v8 = (unsigned int)updated;
    goto LABEL_13;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 9) + 112LL))(
         *((_QWORD *)this + 9),
         a2);
  updated = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v6 = 1066LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)v8);
    return (unsigned int)updated;
  }
  v9 = *((_QWORD *)this + 8);
  if ( !v9
    || *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v9,
                    *((_DWORD *)this + 13),
                    &v14) != 1 )
  {
    v13 = 0;
    ppwsz = 0LL;
    updated = SHStrDupW(a2, &ppwsz);
    if ( updated < 0 )
    {
LABEL_11:
      v6 = 1069LL;
      goto LABEL_12;
    }
    updated = CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)this + 48,
                v10,
                &ppwsz,
                &v13);
    if ( updated < 0 )
    {
      CoTaskMemFree(ppwsz);
      goto LABEL_11;
    }
  }
  return 0LL;
}
