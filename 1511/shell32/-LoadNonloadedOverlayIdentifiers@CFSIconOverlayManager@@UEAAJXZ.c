/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800B1700
 * Callers:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800B3AF8 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x1800B35DC (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800B4A40 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800B4D48 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800B4D78 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     DSA_SetItem @ 0x1800C88F0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r12
  int appended; // edi
  HDSA *v4; // r15
  int *Ptr; // rax
  int v6; // esi
  int v7; // ebx
  char *ItemPtr; // rax
  struct _DSA *v9; // rbx
  int v10; // r14d
  int i; // esi
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[552]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pitem[560]; // [rsp+260h] [rbp+160h] BYREF

  v13 = 0LL;
  g_fLoadExternalOverlays = 1;
  if ( (unsigned int)CDSA_Base<_GUID>::Create(&v13, 10LL) )
  {
    v2 = this + 3;
    appended = 0;
    AcquireSRWLockExclusive(this + 3);
    v4 = (HDSA *)&this[2];
    Ptr = (int *)this[2].Ptr;
    if ( Ptr )
      v6 = *Ptr;
    else
      v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v6 )
        break;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*v4, v7++);
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v13, ItemPtr + 8);
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      hdsa = 0LL;
      appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&v13, &hdsa);
      if ( appended >= 0 )
      {
        v9 = hdsa;
        if ( hdsa )
          v10 = *(_DWORD *)hdsa;
        else
          v10 = 0;
        for ( i = 0; i < v10; ++i )
        {
          if ( DSA_GetItem(v9, i, pitem) )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, pitem);
            if ( appended >= 0 )
            {
              v15 = 0LL;
              memset_0(v16, 0, sizeof(v16));
              DSA_SetItem(v9, i, &v15);
            }
          }
          else
          {
            appended = -2147418113;
          }
        }
        CDSA_Base<FSIconOverlay>::DestroyCallback(&hdsa);
      }
    }
    ReleaseSRWLockExclusive(v2);
    CDSA_Base<_tagpropertykey>::Destroy(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
