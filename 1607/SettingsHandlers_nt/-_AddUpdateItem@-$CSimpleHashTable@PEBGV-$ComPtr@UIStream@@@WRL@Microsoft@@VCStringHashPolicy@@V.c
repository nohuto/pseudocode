/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x1802DDE8C
 * Callers:
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1802DB440 (-AddItem@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringComp.c)
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1802DCCD0 (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1802DCDAC (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8524 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802DA848 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802DE204 (-_RehashTable@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802DE324 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        _QWORD *a3,
        __int64 *a4)
{
  int v4; // ebx
  void **v5; // rsi
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (void **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    v4 = ULongLongMult(v10, 0x18uLL, &v17);
    if ( v4 >= 0 )
      v4 = CTLocalAllocPolicy::Alloc(v11, 64, v17, v5);
  }
  if ( v4 >= 0 )
  {
    v12 = *(unsigned int *)(a1 + 4);
    if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v12 >> 2 )
        goto LABEL_9;
    }
    else
    {
      v12 = (unsigned int)(2 * v12 - 1);
    }
    v4 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v12);
LABEL_9:
    if ( v4 >= 0 )
    {
      v13 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *(unsigned int *)(a1 + 4),
              a3);
      v14 = (_DWORD *)v13;
      if ( *(_DWORD *)v13 == 1 )
      {
        if ( a2 )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v4 = 0;
          Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)(v13 + 16), a4);
        }
      }
      else
      {
        if ( *(_DWORD *)v13 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v13 + 8) = *a3;
        v15 = *a4;
        *(_QWORD *)(v13 + 16) = *a4;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        *v14 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
