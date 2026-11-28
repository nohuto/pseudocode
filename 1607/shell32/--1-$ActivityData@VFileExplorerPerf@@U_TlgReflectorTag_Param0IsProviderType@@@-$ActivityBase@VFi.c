/*
 * XREFs of ??1?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180053064
 * Callers:
 *     ??1?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800530A4 (--1-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800533A4 (-reset@-$shared_object@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x1800533D0 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18027E030 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerPerf,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerPerf,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  int v2; // eax
  __int64 v3; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = `FileExplorerPerf::Instance'::`2'::`local static guard';
    *(_DWORD *)a1 = 2;
    if ( (v2 & 1) == 0 )
    {
      `FileExplorerPerf::Instance'::`2'::`local static guard' = v2 | 1;
      atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v3 = wil::details::static_lazy<FileExplorerPerf>::get();
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v3 + 8), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
