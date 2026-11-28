/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180097340
 * Callers:
 *     RefreshOverlayImages @ 0x180093CF4 (RefreshOverlayImages.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x180095014 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180097420 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(CFSIconOverlayManager *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 i; // rbx
  int j; // r14d
  __int64 v10; // rax
  int k; // ebx
  _DWORD *v13; // rax
  _DWORD *ItemPtr; // rax

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  for ( i = 0LL; i < 48; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v10 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v10) + 40LL))(
        *(_QWORD *)(i + v10),
        0xFFFFFFFFLL,
        (unsigned int)j);
    }
  }
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    for ( k = 0; ; ++k )
    {
      v13 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v13 )
        LODWORD(v13) = *v13;
      if ( k >= (int)v13 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), k);
      if ( (a2 & 2) != 0 )
        ItemPtr[7] = -1;
      if ( (a2 & 1) != 0 )
        ItemPtr[8] = -1;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
