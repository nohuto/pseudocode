/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x180085104
 * Callers:
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180019E30 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800EDDC4 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *p)
{
  unsigned int v2; // ebx
  __int64 v3; // rax

  v2 = 0;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DPA_InsertPtr(*(HDPA *)(v3 + 224), 0x7FFFFFFF, p) == -1 )
    {
      return (unsigned int)-2147024882;
    }
    else
    {
      *((_QWORD *)p + 2) = *((_QWORD *)p + 1) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)p + 46);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
