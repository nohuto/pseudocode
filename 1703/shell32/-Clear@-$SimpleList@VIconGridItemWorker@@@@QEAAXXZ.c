/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x1800825DC
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18008052C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18008265C (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082B78 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1)
{
  unsigned __int64 i; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *v3 = &IconGridItemWorker::`vftable';
        v4 = (void *)v3[4];
        if ( v4 )
          CoTaskMemFree(v4);
        CZeroInitNew::operator delete(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
