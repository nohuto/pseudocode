/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x180430D48
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x180430C60 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18014AEBC (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802A2FF0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // r14d
  _DWORD *v5; // rcx
  int v6; // ebp
  int v7; // edi
  WCHAR *Ptr; // r13

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 9);
    v6 = v5 ? *v5 : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v7);
        if ( !lstrcmpiW(Ptr + 6, lpString2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
      }
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 9), v7);
      v4 = 0;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xDu,
          (__int64)&WPP_48b238c4161caaf892a6beedafdf8247_Traceguids,
          lpString2);
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
