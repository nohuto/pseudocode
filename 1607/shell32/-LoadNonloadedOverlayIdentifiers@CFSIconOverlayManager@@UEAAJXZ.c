/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800FDF70
 * Callers:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800FF214 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180077B88 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180077EE0 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18009D1C0 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18009D1F0 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DSA_SetItem @ 0x1801087E0 (DSA_SetItem.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r12
  int appended; // edi
  HDSA *v4; // r15
  int *Ptr; // rax
  int v6; // esi
  int v7; // ebx
  struct _DSA *v8; // rbx
  int v9; // r14d
  int i; // esi
  char *ItemPtr; // rax
  struct _DSA *v13; // [rsp+20h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[560]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pitem[560]; // [rsp+260h] [rbp+160h] BYREF

  v13 = 0LL;
  g_fLoadExternalOverlays = 1;
  if ( CDSA_Base<_GUID>::Create(&v13, 10) )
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
      appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers((__int64)&v13, &hdsa);
      if ( appended >= 0 )
      {
        v8 = hdsa;
        if ( hdsa )
          v9 = *(_DWORD *)hdsa;
        else
          v9 = 0;
        for ( i = 0; i < v9; ++i )
        {
          if ( DSA_GetItem(v8, i, pitem) )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, pitem);
            if ( appended >= 0 )
            {
              memset_0(v15, 0, sizeof(v15));
              DSA_SetItem(v8, i, v15);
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
    CDSA_Base<_GUID>::Destroy(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
