/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800B14F0
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x1800B1460 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800B1650 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800B1B80 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802C9F64 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r15d
  unsigned int v7; // r12d
  CFSIconOverlayManager *v8; // rdi
  RTL_SRWLOCK *v10; // rbp
  int *v11; // rax
  int v12; // r13d
  int v13; // esi
  int v14; // ebx
  int *ItemPtr; // rsi
  __int64 (__fastcall *v16)(CBaseOverlayHandler *__hidden, PCWSTR, unsigned int); // r15
  int IsMemberOf; // eax
  unsigned int v19; // r12d
  int v20; // eax
  __int64 v21; // rdx
  CFSIconOverlayManager *v22; // rcx
  __int64 v23; // r8
  int ImageIndex; // eax
  int v25; // eax
  __int64 i; // r15
  __int64 v27; // rax
  int v32; // [rsp+90h] [rbp+28h]

  v6 = a4;
  v7 = a3;
  v8 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_GetFileOverlayInfo_Start);
  *a5 = -1;
  if ( a6 - 1 > 1 )
  {
    v14 = -2147024809;
  }
  else
  {
    v10 = (RTL_SRWLOCK *)((char *)v8 + 24);
    AcquireSRWLockShared((PSRWLOCK)v8 + 3);
    v11 = (int *)*((_QWORD *)v8 + 2);
    v12 = 0;
    if ( v11 )
      v13 = *v11;
    else
      v13 = 0;
    v32 = v13;
    ReleaseSRWLockShared((PSRWLOCK)v8 + 3);
    v14 = -2147467259;
    do
    {
      if ( v12 >= v13 )
        break;
      AcquireSRWLockShared(v10);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v8 + 2), v12);
      ReleaseSRWLockShared(v10);
      if ( ItemPtr && ItemPtr[9] < v6 )
      {
        if ( *(_QWORD *)ItemPtr )
        {
          v16 = *(__int64 (__fastcall **)(CBaseOverlayHandler *__hidden, PCWSTR, unsigned int))(**(_QWORD **)ItemPtr
                                                                                              + 24LL);
          if ( v16 == CBaseOverlayHandler::IsMemberOf )
            IsMemberOf = CBaseOverlayHandler::IsMemberOf(*(CBaseOverlayHandler **)ItemPtr, a2, v7);
          else
            IsMemberOf = v16(*(CBaseOverlayHandler **)ItemPtr, a2, v7);
          if ( !IsMemberOf )
          {
            v19 = v12 + 5;
            if ( a6 == 2 )
              v20 = ItemPtr[7];
            else
              v20 = ItemPtr[8];
            *a5 = v20;
            if ( v20 == -1 )
            {
              AcquireSRWLockExclusive(v10);
              if ( ItemPtr[7] == -1 )
              {
                ImageIndex = CFSIconOverlayManager::_GetImageIndex(v22, (const struct FSIconOverlay *)ItemPtr);
                if ( ImageIndex == -1 )
                  *(_QWORD *)(ItemPtr + 7) = 0LL;
                else
                  ItemPtr[7] = ImageIndex;
              }
              v25 = ItemPtr[7];
              if ( v25 > 0 )
              {
                if ( a6 != 2 )
                {
                  if ( ItemPtr[8] == -1 )
                  {
                    for ( i = 0LL; i < 40; i += 8LL )
                    {
                      v27 = Global_WindowsStorage_Untyped_rgshil(v22, v21, v23);
                      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v27) + 40LL))(
                        *(_QWORD *)(i + v27),
                        (unsigned int)ItemPtr[7],
                        v19);
                    }
                    ItemPtr[8] = v19;
                  }
                  v25 = ItemPtr[8];
                }
                *a5 = v25;
              }
              ReleaseSRWLockExclusive(v10);
            }
            v14 = -2147467259;
            v7 = a3;
            if ( *a5 != -1 )
              v14 = 0;
          }
          v6 = a4;
        }
        v8 = this;
      }
      v13 = v32;
      ++v12;
    }
    while ( v14 < 0 );
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_GetFileOverlayInfo_Stop);
  return (unsigned int)v14;
}
