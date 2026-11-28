/*
 * XREFs of ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x1804AF254
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18049DF30 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x1803BE5B0 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z @ 0x1804AF3C8 (-Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z.c)
 */

__int64 __fastcall CMNLock_Create(struct CSFToolbar *a1, struct CMNLock **a2)
{
  char *v4; // rax
  char *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x78);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x78uLL);
    *(_QWORD *)v5 = &CTaskLock::`vftable';
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_DWORD *)v5 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 48));
    *(_QWORD *)v5 = &CMNLock::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CMNLock::Init((CMNLock *)v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = (struct CMNLock *)v5;
      _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
    }
    CTaskLock::Release((CTaskLock *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
