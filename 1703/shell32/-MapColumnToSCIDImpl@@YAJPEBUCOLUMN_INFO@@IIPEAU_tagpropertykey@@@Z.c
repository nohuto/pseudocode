/*
 * XREFs of ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1800C38E8
 * Callers:
 *     ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18001E0C0 (-MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1800D92B0 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180298740 (-MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18029B3C0 (-MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802BC660 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802F8110 (-MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180315290 (-MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18033BA70 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180343B30 (-MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18034EEE0 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180359AD0 (-MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18041ABB0 (-MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapColumnToSCIDImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        unsigned int a3,
        struct _tagpropertykey *a4)
{
  if ( a3 >= a2 )
  {
    *(_QWORD *)&a4->fmtid.Data1 = 0LL;
    *(_QWORD *)a4->fmtid.Data4 = 0LL;
    a4->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a4 = *(struct _tagpropertykey *)*((_QWORD *)a1 + 4 * a3);
    return 0LL;
  }
}
