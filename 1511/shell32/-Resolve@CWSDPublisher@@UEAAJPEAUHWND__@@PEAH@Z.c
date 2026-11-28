/*
 * XREFs of ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18038D080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x18038E4C0 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x18038E8B0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18038EE10 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x18038F92C (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803916F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     IUnknown_ResolveItem @ 0x180432F50 (IUnknown_ResolveItem.c)
 */

__int64 __fastcall CWSDPublisher::Resolve(CWSDPublisher *this, HWND a2, int *a3)
{
  CWSDPublisher *v4; // r15
  HRESULT Instance; // esi
  CWSDPublisher *v6; // rcx
  unsigned int i; // r14d
  struct IObjectArray *v9; // [rsp+30h] [rbp-40h] BYREF
  struct IUsersFilesDescription *v10; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  BOOL v12[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  struct _GUID v15; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  v4 = (CWSDPublisher *)((char *)this - 16);
  Instance = CWSDPublisher::_EnterExclusive((CWSDPublisher *)((char *)this - 16));
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x81u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        Instance);
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_HomeGroupCollection,
                 0LL,
                 1u,
                 &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x80u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectArray **))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   &v9);
      if ( Instance < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x7Fu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            Instance);
      }
      else
      {
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v13) >= 0 && v13 )
        {
          for ( i = 0; i < v13; ++i )
          {
            if ( (int)CWSDPublisher::_GetHomegroupID(v6, v9, i, &v15) >= 0 )
            {
              Instance = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                           v4,
                           &v15,
                           0,
                           &v10,
                           (struct IObjectCollection **)v12);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_ResolveItem(v10, a2, &v14);
                if ( Instance >= 0 && v14 )
                  Instance = CWSDPublisher::_UpdatePublishedMessage(v4, &v15, v10, *(struct IObjectCollection **)v12);
                (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v10 + 16LL))(v10);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
              }
            }
          }
        }
        ((void (__fastcall *)(struct IObjectArray *))v9->lpVtbl->Release)(v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CWSDPublisher::_LeaveExclusive(v4);
  }
  return (unsigned int)Instance;
}
