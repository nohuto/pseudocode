/*
 * XREFs of ??_GCSimpleEnumString@@AEAAPEAXI@Z @ 0x180554244
 * Callers:
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x180554580 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSimpleEnumString *__fastcall CSimpleEnumString::`scalar deleting destructor'(CSimpleEnumString *this)
{
  unsigned __int64 v1; // rdi
  _QWORD *v2; // rbx

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 24);
  *(_QWORD *)this = &CSimpleEnumString::`vftable';
  if ( *((_QWORD *)this + 4) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*v2 + 8 * v1++));
    while ( v1 < v2[1] );
  }
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v2);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v2);
  CZeroInitNew::operator delete(this);
  return this;
}
