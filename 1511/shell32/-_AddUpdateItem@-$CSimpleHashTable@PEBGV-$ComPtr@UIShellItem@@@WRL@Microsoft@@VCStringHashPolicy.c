/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x180380898
 * Callers:
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180380400 (-AddItem@-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805A3AC0 (-_RehashTable@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // rdi

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *((_DWORD *)a1 + 2) <= v10 >> 2 )
        goto LABEL_11;
      v11 = v10;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *((unsigned int *)a1 + 1),
              a3);
      v13 = (_DWORD *)v12;
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(v12 + 16));
        *v13 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
