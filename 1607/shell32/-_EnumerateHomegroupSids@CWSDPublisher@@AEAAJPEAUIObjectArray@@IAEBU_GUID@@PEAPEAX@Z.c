/*
 * XREFs of ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x1803B624C
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B762C (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x1803B65C0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     WPP_SF__guid_d @ 0x1803B9FB8 (WPP_SF__guid_d.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18052EAE8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x1805542B4 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x180554380 (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::_EnumerateHomegroupSids(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // eax
  CWSDPublisher *v8; // rcx
  int v9; // ebx
  CSimpleEnumString *v10; // rsi
  unsigned int v11; // ebp
  int HomegroupID; // eax
  int HomeGroupSID; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v16; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)&pv);
  v9 = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x20u,
        (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
        Instance);
  }
  else
  {
    v10 = (CSimpleEnumString *)pv;
    v11 = 0;
    do
    {
      if ( v11 >= a3 )
        break;
      HomegroupID = CWSDPublisher::_GetHomegroupID(v8, a2, v11, &v16);
      v9 = HomegroupID;
      if ( HomegroupID < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            31LL,
            &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
            v11,
            HomegroupID);
      }
      else
      {
        HomeGroupSID = GetHomeGroupSID(&v16, (unsigned __int16 **)&pv);
        v9 = HomeGroupSID;
        if ( HomeGroupSID < 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF__guid_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              30LL,
              &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              &v16,
              HomeGroupSID);
        }
        else
        {
          v9 = CSimpleEnumString::AddString(v10, (const unsigned __int16 *)pv);
          if ( v9 < 0
            && WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x1Du,
              (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              (const wchar_t *)pv);
          }
          CoTaskMemFree(pv);
        }
      }
      ++v11;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CSimpleEnumString *, GUID *, void **))v10)(
             v10,
             &GUID_00000101_0000_0000_c000_000000000046,
             a5);
    (*(void (__fastcall **)(CSimpleEnumString *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
