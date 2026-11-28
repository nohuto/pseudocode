/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18004FB70
 * Callers:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800BBEBC (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 * Callees:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800338A0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180033DAC (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180033E00 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DSA_SetItem @ 0x180094C50 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int appended; // edi
  int *v3; // rax
  int v4; // ebx
  int v5; // esi
  char *ItemPtr; // rax
  struct _DSA *v7; // rbx
  int v8; // r14d
  int i; // esi
  struct _DSA *v11; // [rsp+28h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v13[560]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pitem[560]; // [rsp+268h] [rbp+160h] BYREF

  g_fLoadExternalOverlays = 1;
  v11 = 0LL;
  if ( CDSA_Base<_GUID>::Create(&v11, 10) )
  {
    appended = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    v3 = (int *)*((_QWORD *)this + 2);
    v4 = 0;
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    do
    {
      if ( v4 >= v5 )
        break;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v4++);
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v11, ItemPtr + 8);
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      hdsa = 0LL;
      appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers((__int64)&v11, &hdsa);
      if ( appended >= 0 )
      {
        v7 = hdsa;
        if ( hdsa )
          v8 = *(_DWORD *)hdsa;
        else
          v8 = 0;
        for ( i = 0; i < v8; ++i )
        {
          if ( DSA_GetItem(v7, i, pitem) )
          {
            appended = -2147024882;
            if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) != -1 )
              appended = 0;
            if ( appended >= 0 )
            {
              memset_0(v13, 0, sizeof(v13));
              DSA_SetItem(v7, i, v13);
            }
          }
          else
          {
            appended = -2147418113;
          }
        }
        if ( v7 )
          g_pfn_DSA_DestroyCallback(v7, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    CDSA_Base<_GUID>::Destroy(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
