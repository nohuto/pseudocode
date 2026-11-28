/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180097190
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_SetItem @ 0x18007B190 (DSA_SetItem.c)
 *     DSA_GetItem @ 0x180087150 (DSA_GetItem.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180095500 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180095BF8 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int appended; // edi
  int *v3; // rax
  int v4; // esi
  int v5; // ebx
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
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v5 = 0;
    do
    {
      if ( v5 >= v4 )
        break;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v5++);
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
          g_pfn_DSA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    CDSA_Base<_tagpropertykey>::Destroy(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
