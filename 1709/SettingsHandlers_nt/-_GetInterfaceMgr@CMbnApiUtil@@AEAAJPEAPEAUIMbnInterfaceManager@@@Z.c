/*
 * XREFs of ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x180212E40
 * Callers:
 *     ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180212D58 (-_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterfaceMgr(CMbnApiUtil *this, LPVOID *a2)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x118u, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  ppv = (LPVOID *)((char *)this + 8);
  *a2 = 0LL;
  if ( *ppv )
    goto LABEL_12;
  Instance = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v4 = WPP_GLOBAL_Control;
LABEL_12:
    *a2 = *ppv;
    goto LABEL_13;
  }
  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x119u, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids, Instance);
    v4 = WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x200) != 0 )
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x11Au, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
  return v5;
}
