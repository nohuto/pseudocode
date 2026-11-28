/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800B1930
 * Callers:
 *     RefreshOverlayImages @ 0x1800704EC (RefreshOverlayImages.c)
 * Callees:
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800B1894 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800B3AF8 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(CFSIconOverlayManager *this, int a2)
{
  RTL_SRWLOCK *v2; // rbp
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 i; // rsi
  int j; // r12d
  __int64 v11; // rax
  int k; // ebx
  _DWORD *v14; // rax
  _DWORD *ItemPtr; // rax

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  for ( i = 0LL; i < 40; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v11 = Global_WindowsStorage_Untyped_rgshil(v7, v6, v8);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v11) + 40LL))(
        *(_QWORD *)(i + v11),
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
      v14 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v14 )
        LODWORD(v14) = *v14;
      if ( k >= (int)v14 )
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
