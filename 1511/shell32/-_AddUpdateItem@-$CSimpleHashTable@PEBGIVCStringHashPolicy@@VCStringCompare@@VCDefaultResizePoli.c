/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1805A39D0
 * Callers:
 *     ?AddItem@?$CStringHashTable@IVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBI@Z @ 0x1805A3764 (-AddItem@-$CStringHashTable@IVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBI@Z.c)
 *     ?SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1805A3930 (-SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805A3AC0 (-_RehashTable@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,unsigned int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        const unsigned __int16 **a3,
        _DWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v10 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *((unsigned int *)a1 + 1);
  if ( *(_DWORD *)a1 <= *((_DWORD *)a1 + 1) >> 1 )
  {
    if ( *((_DWORD *)a1 + 2) <= (unsigned int)v11 >> 2 )
      goto LABEL_10;
  }
  else
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  v4 = CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            (__int64)*v5,
            *((_DWORD *)a1 + 1),
            a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_DWORD *)(v12 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_QWORD *)(v12 + 8) = *a3;
      *(_DWORD *)(v12 + 16) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
