/*
 * XREFs of ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x18038E514
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18038FA34 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x18038E8B0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     WPP_SF__guid_d @ 0x1803926A8 (WPP_SF__guid_d.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1805628C4 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x18057AA90 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x18057AB5C (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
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
  int HomegroupID; // edi
  CSimpleEnumString *v10; // rsi
  unsigned int v11; // ebp
  int HomeGroupSID; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)&pv);
  HomegroupID = Instance;
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x20u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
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
      HomegroupID = CWSDPublisher::_GetHomegroupID(v8, a2, v11, &v15);
      if ( HomegroupID < 0 )
      {
        v8 = (CWSDPublisher *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x1Fu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v11);
      }
      else
      {
        HomeGroupSID = GetHomeGroupSID(&v15, (unsigned __int16 **)&pv);
        HomegroupID = HomeGroupSID;
        if ( HomeGroupSID < 0 )
        {
          v8 = (CWSDPublisher *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF__guid_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              30LL,
              &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              &v15,
              HomeGroupSID);
          }
        }
        else
        {
          HomegroupID = CSimpleEnumString::AddString(v10, (const unsigned __int16 *)pv);
          if ( HomegroupID < 0
            && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x1Du,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              (const wchar_t *)pv);
          }
          CoTaskMemFree(pv);
        }
      }
      ++v11;
    }
    while ( HomegroupID >= 0 );
    if ( HomegroupID >= 0 )
      HomegroupID = (**(__int64 (__fastcall ***)(CSimpleEnumString *, GUID *, void **))v10)(
                      v10,
                      &GUID_00000101_0000_0000_c000_000000000046,
                      a5);
    (*(void (__fastcall **)(CSimpleEnumString *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)HomegroupID;
}
