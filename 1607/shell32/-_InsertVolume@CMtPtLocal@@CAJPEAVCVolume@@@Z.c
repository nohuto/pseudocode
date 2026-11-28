/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x180078AE4
 * Callers:
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180019264 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x18012DB64 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *a1)
{
  __int64 v2; // rax
  int appended; // ecx

  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v2 = Global_WindowsStorage_Untyped_MountPoint();
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2 + 224, a1);
  }
  else
  {
    appended = -2147467259;
  }
  if ( appended >= 0 )
  {
    *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 1) + 20LL;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 46);
  }
  return (unsigned int)appended;
}
