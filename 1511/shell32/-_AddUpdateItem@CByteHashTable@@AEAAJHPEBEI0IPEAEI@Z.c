/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800BB24C (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800BC4C0 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x18025B7E4 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x180296DB8 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     SetFileClassHandler @ 0x18042E1E0 (SetFileClassHandler.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180525824 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180526520 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180526B1C (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800204FC (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800C5CD4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18021F9DC (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  int ValueWorker; // edi
  unsigned int v13; // r14d
  unsigned int v14; // r14d
  __int64 v15; // r12
  __int64 *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  __int64 v20; // r12
  int *v21; // r9
  unsigned int v22; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    v13 = *((_DWORD *)this + 3);
    if ( *(_QWORD *)this )
      v14 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a3, a4, v13);
    else
      v14 = CalculateZobelHash(a3, a4) % v13;
    v15 = v14;
    v16 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v14);
    if ( v16 )
    {
      v20 = *((unsigned int *)this + 8);
      while ( (_DWORD)v9 != *((_DWORD *)v16 + 2) || memcmp_0(a3, (char *)v16 + v20, v9) )
      {
        v16 = (__int64 *)*v16;
        if ( !v16 )
        {
          v15 = v14;
          goto LABEL_5;
        }
      }
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v16,
                        0LL,
                        v21,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          v22 = *((_DWORD *)this + 6);
          if ( a6 == v22 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v16 + *((unsigned int *)this + 7), Src, v22);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_5:
      if ( a6 == *((_DWORD *)this + 6) && v14 < *((_DWORD *)this + 3) )
      {
        v17 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v18 = v17;
        if ( v17 )
        {
          *((_DWORD *)v17 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v17 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v15);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v15) = v18;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
