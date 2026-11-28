/*
 * XREFs of ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180335270
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800B455C (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     SHCreateSetStgEnum @ 0x18013282C (SHCreateSetStgEnum.c)
 *     ?DestroyCallback@?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAXP6AHPEAU_tagpropertykey@@PEAX@Z1@Z @ 0x180287E68 (-DestroyCallback@-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEA.c)
 *     ?_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180335E78 (-_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1803360F0 (-_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     DPA_Merge @ 0x180563FA0 (DPA_Merge.c)
 */

__int64 __fastcall CINIPropSetStg::Enum(CINIPropSetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  int v4; // edi
  HDPA v5; // rbx
  unsigned int v6; // edx
  struct _DPA *v7; // rbx
  struct _DPA *v8; // rbx
  HDPA hdpaSrc; // [rsp+58h] [rbp+28h] BYREF
  HDPA hdpaDest; // [rsp+60h] [rbp+30h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    hdpaDest = 0LL;
    if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
    {
      v4 = CINIPropSetStg::_EnumIniEntries((char *)this - 16, &hdpaDest);
      if ( v4 >= 0 )
      {
        hdpaSrc = 0LL;
        if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaSrc) )
        {
          v4 = CINIPropSetStg::_EnumRegEntries((char *)this - 16, &hdpaSrc);
          if ( v4 >= 0 )
          {
            v5 = hdpaDest;
            DPA_Merge(hdpaDest, hdpaSrc, 4u, (PFNDACOMPARE)DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, 0LL);
            if ( v5 )
              v6 = *(_DWORD *)v5;
            else
              v6 = 0;
            v4 = SHCreateSetStgEnum(*((const struct _tagpropertykey *const **)v5 + 1), v6, (void **)a2);
          }
          CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::DestroyCallback(&hdpaSrc);
        }
        else
        {
          v4 = -2147287032;
        }
        v7 = hdpaSrc;
        if ( hdpaSrc && !IsProcessShutdownInProgress() )
        {
          g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::DestroyCallback(&hdpaDest);
    }
    else
    {
      v4 = -2147287032;
    }
    v8 = hdpaDest;
    if ( hdpaDest && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
