/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBUPER_APPLICATION_DATA@@PEAU2@@Z @ 0x180150A44
 * Callers:
 *     ?AddItem@?$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBUPER_APPLICATION_DATA@@@Z @ 0x1801508E8 (-AddItem@-$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430 (-s_LookupEntry@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18019413C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180293030 (-_RehashTable@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  int v6; // ecx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned __int64 v13; // rdx

  v6 = 0;
  v8 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v13 = *(unsigned int *)(a1 + 4);
    *v8 = 0LL;
    if ( is_mul_ok(v13, 0x30uLL) )
      v6 = CTLocalAllocPolicy::Alloc(0LL, 0x40u, 48 * v13, (void **)(a1 + 16));
    else
      v6 = -2147024362;
  }
  if ( v6 >= 0 )
  {
    v9 = *(unsigned int *)(a1 + 4);
    if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
    {
      v9 = (unsigned int)(2 * v9 - 1);
    }
    else if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
    {
      goto LABEL_5;
    }
    v6 = CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v9);
LABEL_5:
    if ( v6 >= 0 )
    {
      v10 = CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v8,
              *(unsigned int *)(a1 + 4),
              a3);
      v11 = v10;
      if ( *(_DWORD *)v10 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v10 + 8) = *a3;
        *(_QWORD *)(v10 + 16) = *(_QWORD *)a4;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(v10 + 16));
        *(_QWORD *)(v11 + 24) = *(_QWORD *)(a4 + 8);
        *(_BYTE *)(v11 + 32) = *(_BYTE *)(a4 + 16);
        *(_BYTE *)(v11 + 33) = *(_BYTE *)(a4 + 17);
        *(_BYTE *)(v11 + 34) = *(_BYTE *)(a4 + 18);
        *(_BYTE *)(v11 + 35) = *(_BYTE *)(a4 + 19);
        *(_BYTE *)(v11 + 36) = *(_BYTE *)(a4 + 20);
        *(_BYTE *)(v11 + 37) = *(_BYTE *)(a4 + 21);
        *(_BYTE *)(v11 + 38) = *(_BYTE *)(a4 + 22);
        *(_BYTE *)(v11 + 39) = *(_BYTE *)(a4 + 23);
        *(_BYTE *)(v11 + 40) = *(_BYTE *)(a4 + 24);
        *(_BYTE *)(v11 + 41) = *(_BYTE *)(a4 + 25);
        *(_BYTE *)(v11 + 42) = *(_BYTE *)(a4 + 26);
        *(_BYTE *)(v11 + 43) = *(_BYTE *)(a4 + 27);
        *(_BYTE *)(v11 + 44) = *(_BYTE *)(a4 + 28);
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v6;
}
