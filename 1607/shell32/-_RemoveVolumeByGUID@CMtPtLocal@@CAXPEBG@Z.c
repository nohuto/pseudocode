/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x180078A40
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800ADAF0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x18012DB64 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  LPCWSTR *Ptr; // rax
  CVolume *v7; // rsi
  __int64 v8; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 > 0 )
  {
    while ( 1 )
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint();
      Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 224), v4);
      v7 = (CVolume *)Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[1], lpString2) )
          break;
      }
      if ( ++v4 >= v3 )
        return;
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    g_pfn_DPA_DeletePtr(*(HDPA *)(v8 + 224), v4);
    CVolume::Release(v7);
  }
}
