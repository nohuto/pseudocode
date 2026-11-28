/*
 * XREFs of ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800FDD74
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800FCFC0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800FE35C (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1800FE67C (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_GetTemporaryAppIdForApplet(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        char *a3)
{
  signed int FullCPLName; // ebx
  char v5; // di
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // eax
  char *ItemPtr; // rax
  struct _DSA *v12; // rax
  GUID pguid; // [rsp+30h] [rbp-8B8h] BYREF
  char pitem[1042]; // [rsp+40h] [rbp-8A8h] BYREF
  char v15[78]; // [rsp+452h] [rbp-496h] BYREF
  unsigned __int16 v16[528]; // [rsp+4A0h] [rbp-448h] BYREF

  FullCPLName = CControlPanelFolder::_GetFullCPLName(a2, 0, v16, 0x20Bu);
  if ( FullCPLName >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( CControlPanelFolder::s_dsaTemporaryAppId )
    {
      v9 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
             v7,
             v6,
             v8,
             (unsigned int)CControlPanelFolder::s_DSAFindAppletPath,
             (__int64)v16);
      if ( v9 >= 0 )
      {
        ItemPtr = (char *)g_pfn_DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v9);
        if ( ItemPtr )
        {
          FullCPLName = StringCchCopyW(a3, 39LL, ItemPtr + 1042);
          v5 = 1;
        }
        else
        {
          FullCPLName = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( !v5 && FullCPLName >= 0 )
    {
      FullCPLName = StringCchCopyW(pitem, 521LL, (char *)v16);
      if ( FullCPLName >= 0 )
      {
        FullCPLName = CoCreateGuid(&pguid);
        if ( FullCPLName >= 0 )
        {
          FullCPLName = SHStringFromGUIDW(&pguid, v15, 39LL);
          if ( FullCPLName >= 0 )
          {
            AcquireSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            v12 = CControlPanelFolder::s_dsaTemporaryAppId;
            if ( CControlPanelFolder::s_dsaTemporaryAppId
              || (v12 = g_pfn_DSA_Create(1120, 4),
                  CControlPanelFolder::s_dsaTemporaryAppId = v12,
                  FullCPLName = v12 == 0LL ? 0x8007000E : 0,
                  v12) )
            {
              FullCPLName = -2147024882;
              if ( DSA_InsertItem(v12, 0x7FFFFFFF, pitem) != -1 )
                FullCPLName = 0;
            }
            ReleaseSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            if ( FullCPLName >= 0 )
              return (unsigned int)StringCchCopyW(a3, 39LL, v15);
          }
        }
      }
    }
  }
  return (unsigned int)FullCPLName;
}
