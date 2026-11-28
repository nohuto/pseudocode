/*
 * XREFs of ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x18024290C
 * Callers:
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x18024275C (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180242A28 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x112u, &WPP_8496a497b310a0946de9732c767932bd_Traceguids);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x113u, &WPP_8496a497b310a0946de9732c767932bd_Traceguids, Instance);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x200) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x114u, &WPP_8496a497b310a0946de9732c767932bd_Traceguids);
  return v5;
}
