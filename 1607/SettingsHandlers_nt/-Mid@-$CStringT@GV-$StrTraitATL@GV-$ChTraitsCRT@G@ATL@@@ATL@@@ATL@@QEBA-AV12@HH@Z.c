/*
 * XREFs of ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1802996AC
 * Callers:
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x18029A5B8 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004FC94 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180295B64 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1802968E8 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1802978F0 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ @ 0x1802986C0 (-GetManager@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@.c)
 */

__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        __int64 *a1,
        __int64 *a2,
        int a3,
        int a4)
{
  int v4; // edi
  int v5; // ebx
  __int64 v8; // r14
  int v9; // ecx
  __int64 (__fastcall ***Manager)(_QWORD, _QWORD, __int64); // rax
  const void *v12; // rdi
  __int64 v13; // rax

  v4 = a3;
  v5 = a4;
  if ( a3 < 0 )
    v4 = 0;
  if ( a4 < 0 )
    v5 = 0;
  if ( 0x7FFFFFFF - v4 < v5 )
    ATL::AtlThrowImpl(-2147024809);
  v8 = *a1;
  v9 = *(_DWORD *)(*a1 - 16);
  if ( v4 + v5 > v9 )
    v5 = v9 - v4;
  if ( v4 > v9 )
    v5 = 0;
  if ( v4 || v5 != v9 )
  {
    Manager = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
    v12 = (const void *)(v8 + 2LL * v4);
    if ( !Manager )
      ATL::AtlThrowImpl(-2147467259);
    if ( !v12 && v5 )
      ATL::AtlThrowImpl(-2147024809);
    v13 = (**Manager)(Manager, (unsigned int)v5, 2LL);
    if ( !v13 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    *a2 = v13 + 24;
    ATL::CSimpleStringT<unsigned short,0>::SetLength(a2, v5);
    memcpy_s((void *const)*a2, 2LL * v5, v12, 2LL * v5);
  }
  else
  {
    *a2 = (__int64)(ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(v8 - 24)) + 6);
  }
  return a2;
}
