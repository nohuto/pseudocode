/*
 * XREFs of CFolderShortcut_CreateInstance @ 0x180379AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderShortcut@@QEAA@XZ @ 0x18017B54C (--0CFolderShortcut@@QEAA@XZ.c)
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180215A10 (-QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderShortcut@@UEAAKXZ @ 0x1803783C0 (-Release@CFolderShortcut@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderShortcut_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderShortcut *v6; // rax
  CFolderShortcut *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderShortcut *)DirectUI::HAllocAndZero((DirectUI *)0x2F8);
  if ( v6 )
    v7 = CFolderShortcut::CFolderShortcut(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CFolderShortcut::QueryInterface(v7, a2, a3);
    CFolderShortcut::Release(v7);
  }
  return Interface;
}
