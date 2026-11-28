/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800EEB38
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800EEAA8 (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803C110C (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803C12C0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800EEAF8 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B9864 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // ebx
  int *v7; // rax
  int v8; // esi
  int v9; // edi
  PVOID Ptr; // rbp

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v6 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_7ec642dc699f328b890d5dbe46a02372_Traceguids,
        (unsigned int)v6);
    }
  }
  else
  {
    v7 = (int *)*((_QWORD *)this + 9);
    v6 = -2147023728;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = 0;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v9);
        if ( !lstrcmpiW((LPCWSTR)Ptr + 6, lpString2) )
          break;
        if ( ++v9 >= v8 )
          goto LABEL_15;
      }
      *a3 = (struct CAutoplayDeviceData *)Ptr;
      _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
      v6 = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_7ec642dc699f328b890d5dbe46a02372_Traceguids, lpString2);
      }
    }
  }
LABEL_15:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
