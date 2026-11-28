/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478
 * Callers:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18000D9E4 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180079ABC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18010AB74 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SetFileClassHandler @ 0x18018E110 (SetFileClassHandler.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802B77CC (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x1802BB164 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802FCEA8 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049066C (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x1804929B0 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800C83B8 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800C85D4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  int ValueWorker; // edi
  unsigned int v13; // r14d
  __int64 v14; // r12
  __int64 *v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int64 v19; // r12
  int *v20; // r9
  unsigned int v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
      v13 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a3, a4, *((unsigned int *)this + 3));
    else
      v13 = (unsigned int)CalculateZobelHash(a3, a4) % *((_DWORD *)this + 3);
    v14 = v13;
    v15 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v13);
    if ( v15 )
    {
      v19 = *((unsigned int *)this + 8);
      while ( (_DWORD)v9 != *((_DWORD *)v15 + 2) || memcmp_0(a3, (char *)v15 + v19, v9) )
      {
        v15 = (__int64 *)*v15;
        if ( !v15 )
        {
          v14 = v13;
          goto LABEL_5;
        }
      }
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v15,
                        0LL,
                        v20,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          v21 = *((_DWORD *)this + 6);
          if ( a6 == v21 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v15 + *((unsigned int *)this + 7), Src, v21);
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
      if ( a6 == *((_DWORD *)this + 6) && v13 < *((_DWORD *)this + 3) )
      {
        v16 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v17 = v16;
        if ( v16 )
        {
          *((_DWORD *)v16 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v16 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v17 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v14);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v14) = v17;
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
