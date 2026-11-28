/*
 * XREFs of ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x1802B43E0
 * Callers:
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802B4254 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x1802B44FC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

__int64 __fastcall CMbnApiUtil::_GetConnectionProfileMgr(CMbnApiUtil *this, LPVOID *a2)
{
  PVOID *v4; // rcx
  unsigned __int32 v5; // ebx
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x117u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  ppv = (LPVOID *)((char *)this + 16);
  *a2 = 0LL;
  if ( *ppv )
    goto LABEL_12;
  Instance = CoCreateInstance(
               &CLSID_MbnConnectionProfileManager,
               0LL,
               0x17u,
               &GUID_dcbbbab6_200f_4bbb_aaee_338e368af6fa,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v4 = (PVOID *)WPP_GLOBAL_Control;
LABEL_12:
    *a2 = *ppv;
    goto LABEL_13;
  }
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x118u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids, Instance);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x200) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x119u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
  return v5;
}
