/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180043294
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180033540 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x180042ABC (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18009B8F0 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802066D8 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x18020A020 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18024D3CC (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804022A8 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x18040452C (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800431D0 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18004341C (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        int *a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  signed int ValueWorker; // ebx
  unsigned __int64 v12; // rdx
  unsigned int i; // r8d
  int v14; // ecx
  unsigned int v15; // r14d
  __int64 *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  __int64 v20; // r12
  BOOL v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = (unsigned int)a4;
  ValueWorker = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    ValueWorker = -2147467259;
    if ( *(_QWORD *)this )
    {
      v15 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(
              a3,
              (unsigned int)a4,
              *((unsigned int *)this + 3));
    }
    else
    {
      v12 = 0LL;
      for ( i = 314159269; v12 < (unsigned int)a4; i ^= (i >> 2) + 2080 * i + v14 )
        v14 = a3[v12++];
      v15 = (i & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v16 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v15);
    if ( !v16 )
      goto LABEL_8;
    v20 = *((unsigned int *)this + 8);
    do
    {
      v21 = v9 == *((_DWORD *)v16 + 2);
      if ( (_DWORD)v9 == *((_DWORD *)v16 + 2) )
      {
        if ( !memcmp_0(a3, (char *)v16 + v20, v9) )
          break;
        v21 = 0;
      }
      if ( v21 )
        break;
      v16 = (__int64 *)*v16;
    }
    while ( v16 );
    if ( v16 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v16,
                        0LL,
                        a4,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          ValueWorker = *((_DWORD *)this + 6) != a6 ? 0x80004005 : 0;
          if ( a6 == *((_DWORD *)this + 6) )
            memcpy_0((char *)v16 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
        }
      }
    }
    else
    {
LABEL_8:
      if ( a6 == *((_DWORD *)this + 6) && v15 < *((_DWORD *)this + 3) )
      {
        v17 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v18 = v17;
        if ( v17 )
        {
          *((_DWORD *)v17 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v17 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15) = v18;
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
