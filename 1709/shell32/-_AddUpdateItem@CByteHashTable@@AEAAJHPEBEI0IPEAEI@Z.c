/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800A22AC
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180012D54 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800951E4 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800A1F50 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180207698 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x18020AD10 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18024AD9C (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180404960 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180406BDC (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180077D10 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800A21F4 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800A2408 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  signed int ValueWorker; // ebx
  int *v13; // r9
  unsigned int v14; // r14d
  __int64 *v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  BOOL v19; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  ValueWorker = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    ValueWorker = -2147467259;
    if ( *(_QWORD *)this )
      v14 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a3, a4, *((unsigned int *)this + 3));
    else
      v14 = (unsigned int)CalculateZobelHash(a3, a4) % *((_DWORD *)this + 3);
    v15 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v14);
    if ( !v15 )
      goto LABEL_6;
    do
    {
      v19 = v9 == *((_DWORD *)v15 + 2);
      if ( (_DWORD)v9 == *((_DWORD *)v15 + 2) )
      {
        if ( !memcmp_0(a3, (char *)v15 + *((unsigned int *)this + 8), v9) )
          break;
        v19 = 0;
      }
      if ( v19 )
        break;
      v15 = (__int64 *)*v15;
    }
    while ( v15 );
    if ( v15 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v15,
                        0LL,
                        v13,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          ValueWorker = *((_DWORD *)this + 6) != a6 ? 0x80004005 : 0;
          if ( a6 == *((_DWORD *)this + 6) )
            memcpy_0((char *)v15 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
        }
      }
    }
    else
    {
LABEL_6:
      if ( a6 == *((_DWORD *)this + 6) && v14 < *((_DWORD *)this + 3) )
      {
        v16 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v17 = v16;
        if ( v16 )
        {
          *((_DWORD *)v16 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v16 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v17 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v14);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v14) = v17;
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
