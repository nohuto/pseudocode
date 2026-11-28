/*
 * XREFs of ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1805A20F0
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$_InsertAt@AEBQEAVCAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAJAEBQEAVCAppEntryBase@@_K@Z @ 0x18025049C (--$_InsertAt@AEBQEAVCAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x18059F738 (--$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z.c)
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x18059FB30 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 */

__int64 __fastcall CAppEnumerator::_InsertStartMenuPinnedList(CAppEnumerator *this, struct IPinnedList *a2, int *a3)
{
  int inserted; // edi
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0;
  v10[0] = this;
  v9 = 1;
  v10[1] = &v9;
  inserted = CAppEnumerator::s_EnumeratePinnedList<_lambda_3cca616d4161df3e3f92566853356197_>((__int64)a2, (__int64)v10);
  if ( v9 > 1 )
  {
    v6 = (LPVOID *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 20) = -1;
      *((_BYTE *)v6 + 84) = 0;
      memset_0(v6 + 11, 0, 0x24uLL);
      memset_0(v7 + 1, 0, 0x48uLL);
      *((_DWORD *)v7 + 17) = -1;
      *v7 = &CListViewSeparatorAppEntry::`vftable';
      *((_DWORD *)v7 + 24) = 1065353216;
    }
    else
    {
      v7 = 0LL;
    }
    v10[0] = v7;
    if ( v7 )
    {
      inserted = CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_InsertAt<CAppEntryBase * const &>(
                   (_QWORD *)this + 2,
                   v10,
                   v9 - 1);
      if ( inserted >= 0 )
      {
        v7 = 0LL;
        *a3 = v9;
      }
    }
    else
    {
      inserted = -2147024882;
    }
    CTContainer_PolicyNewMem::Destroy<CAppEntryBase>(v7);
  }
  return (unsigned int)inserted;
}
