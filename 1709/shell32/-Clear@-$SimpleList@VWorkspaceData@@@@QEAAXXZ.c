/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800C3848
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800C3874 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x1803B0EAC (--_GDesktopData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x1800C0F18 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall SimpleList<WorkspaceData>::Clear(__int64 a1)
{
  unsigned __int64 i; // rdi
  _QWORD *v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *v3 = &WorkspaceData::`vftable';
        SimpleList<IconGridItemWorker>::Clear((__int64)(v3 + 10));
        v3[3] = &GridWorkspaceWorker::`vftable';
        CZeroInitNew::operator delete(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
