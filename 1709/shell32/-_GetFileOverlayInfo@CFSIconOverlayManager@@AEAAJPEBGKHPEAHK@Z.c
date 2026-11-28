/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180096F8C
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x180096EA0 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x180096F30 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18001B0D0 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180031DF0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  unsigned int v6; // r15d
  CFSIconOverlayManager *v7; // r12
  int *v9; // rax
  int v10; // r14d
  int v11; // ebx
  int v12; // edi
  _DWORD *ItemPtr; // rbx
  __int64 (__fastcall *v14)(CBaseOverlayHandler *, const unsigned __int16 *, unsigned int); // rax
  unsigned int v17; // r15d
  int v18; // eax
  __int64 v19; // rdx
  CFSIconOverlayManager *v20; // rcx
  int ImageIndex; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 i; // rdi
  __int64 v25; // rax
  unsigned int v29; // [rsp+88h] [rbp+30h]

  v6 = a3;
  v7 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0((__int64)this, (__int64)&IconCache_GetFileOverlayInfo_Start);
  *a5 = -1;
  if ( a6 - 1 > 1 )
  {
    v12 = -2147024809;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)v7 + 3);
    v9 = (int *)*((_QWORD *)v7 + 2);
    v10 = 0;
    if ( v9 )
      v11 = *v9;
    else
      v11 = 0;
    v29 = v11;
    ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
    v12 = -2147467259;
    do
    {
      if ( v10 >= v11 )
        break;
      AcquireSRWLockShared((PSRWLOCK)v7 + 3);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 2), v10);
      ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
      if ( ItemPtr )
      {
        if ( ItemPtr[9] < a4 )
        {
          this = *(CFSIconOverlayManager **)ItemPtr;
          if ( *(_QWORD *)ItemPtr )
          {
            v14 = *(__int64 (__fastcall **)(CBaseOverlayHandler *, const unsigned __int16 *, unsigned int))(*(_QWORD *)this + 24LL);
            if ( !(v14 == CBaseOverlayHandler::IsMemberOf
                 ? CBaseOverlayHandler::IsMemberOf(this, a2, v6)
                 : (unsigned int)v14(this, a2, v6)) )
            {
              v17 = v10 + 5;
              if ( a6 == 2 )
                v18 = ItemPtr[7];
              else
                v18 = ItemPtr[8];
              *a5 = v18;
              if ( v18 == -1 )
              {
                AcquireSRWLockExclusive((PSRWLOCK)v7 + 3);
                if ( ItemPtr[7] == -1 )
                {
                  ImageIndex = CFSIconOverlayManager::_GetImageIndex(v20, (const struct FSIconOverlay *)ItemPtr);
                  if ( ImageIndex == -1 )
                    *(_QWORD *)(ItemPtr + 7) = 0LL;
                  else
                    ItemPtr[7] = ImageIndex;
                }
                v22 = ItemPtr[7];
                v23 = 0LL;
                if ( v22 > 0 )
                {
                  if ( a6 != 2 )
                  {
                    if ( ItemPtr[8] == -1 )
                    {
                      for ( i = 0LL; i < 48; i += 8LL )
                      {
                        v25 = Global_WindowsStorage_Untyped_rgshil(v23, v19);
                        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v25) + 40LL))(
                          *(_QWORD *)(i + v25),
                          (unsigned int)ItemPtr[7],
                          v17);
                      }
                      ItemPtr[8] = v17;
                    }
                    v22 = ItemPtr[8];
                  }
                  *a5 = v22;
                }
                ReleaseSRWLockExclusive((PSRWLOCK)v7 + 3);
              }
              v12 = -2147467259;
              v6 = a3;
              if ( *a5 != -1 )
                v12 = 0;
            }
          }
        }
      }
      v11 = v29;
      ++v10;
    }
    while ( v12 < 0 );
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0((__int64)this, (__int64)&IconCache_GetFileOverlayInfo_Stop);
  return (unsigned int)v12;
}
