/*
 * XREFs of ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18059A48C
 * Callers:
 *     ??$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z @ 0x180599180 (--$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x18059ACDC (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18059B028 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty(
        __int64 a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  int v6; // eax
  HRESULT updated; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPWSTR ppwsz; // [rsp+50h] [rbp+8h] BYREF
  const WCHAR *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(
         *(_QWORD *)(a1 + 168),
         a2,
         *a3);
  updated = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1328LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)v8);
    return (unsigned int)updated;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( !v10
    || *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v10,
                    *(unsigned int *)(a1 + 4),
                    &v15) != 1 )
  {
    ppwsz = 0LL;
    updated = SHStrDupW(a2, &ppwsz);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  a1,
                  1LL,
                  &ppwsz,
                  a3);
      if ( updated >= 0 )
        return 0LL;
      CoTaskMemFree(ppwsz);
    }
    v8 = (unsigned int)updated;
    v9 = 1335LL;
    goto LABEL_11;
  }
  v11 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
          a1,
          0LL,
          &v15,
          a3);
  updated = v11;
  if ( v11 < 0 )
  {
    v8 = (unsigned int)v11;
    v9 = 1331LL;
    goto LABEL_11;
  }
  return 0LL;
}
