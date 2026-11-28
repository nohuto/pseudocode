/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x180389F3C
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18038C5B0 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803916F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF__guid_d @ 0x1803926A8 (WPP_SF__guid_d.c)
 *     IUnknown_GetPrivateBuffer @ 0x1804F332C (IUnknown_GetPrivateBuffer.c)
 *     BinaryToText @ 0x18051F66C (BinaryToText.c)
 */

__int64 __fastcall GetMessagePayload(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // eax
  unsigned int v7; // r13d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  LPVOID v11; // r13
  HRESULT Instance; // eax
  int v13; // eax
  int PrivateBuffer; // eax
  __int64 v15; // rcx
  IStream *v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  int ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-28h] BYREF
  int v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h]
  int v32; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v33; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v4 = a2;
  v28 = a2;
  v27 = a1;
  v5 = -2147024882;
  v32 = a3;
  pv = SHCreateMemStream(0LL, 0);
  if ( pv )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v33);
    v5 = v6;
    if ( v6 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x83u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v6);
    }
    v7 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v7 >= v33 )
          break;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int))(*(_QWORD *)v4 + 32LL))(
               v4,
               v7,
               &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               &v26,
               ppv);
        v5 = v8;
        if ( v8 < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            ppv = v8;
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x85u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v7);
          }
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v26 + 144LL))(v26, v32 == 1);
          v5 = v9;
          if ( v9 < 0
            && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            ppv = v9;
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x84u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          v4 = v28;
        }
        ++v7;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
                v4,
                &GUID_00000109_0000_0000_c000_000000000046,
                &v28);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v11 = pv;
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)v28 + 48LL))(v28, pv, 1LL);
          v5 = Instance;
          if ( Instance < 0 )
          {
            v20 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
            {
              goto LABEL_54;
            }
            v21 = 140;
          }
          else
          {
            Instance = CoCreateInstance(
                         &CLSID_HomeGroupCollection,
                         0LL,
                         1u,
                         &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                         (LPVOID *)SecuritySet);
            v5 = Instance;
            if ( Instance >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
                      *(_QWORD *)SecuritySet,
                      v27,
                      &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                      &v26);
              v5 = v13;
              if ( v13 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                {
                  WPP_SF__guid_d(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    138LL,
                    &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                    v27,
                    v13);
                }
                goto LABEL_46;
              }
              PrivateBuffer = IUnknown_GetPrivateBuffer(pv, &v32, &v27);
              v5 = PrivateBuffer;
              if ( PrivateBuffer < 0 )
              {
                v18 = WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
                {
                  goto LABEL_42;
                }
                v19 = 137;
              }
              else
              {
                v30 = v32;
                v31 = v27;
                PrivateBuffer = (*(__int64 (__fastcall **)(__int64, int *, LPVOID *))(*(_QWORD *)v26 + 80LL))(
                                  v26,
                                  &v30,
                                  &pv);
                v5 = PrivateBuffer;
                if ( PrivateBuffer >= 0 )
                {
                  v16 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
                  if ( v16 )
                  {
                    v17 = BinaryToText(v15, v16, *(unsigned int *)pv, a4);
                    v5 = v17;
                    if ( v17 < 0
                      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                    {
                      WPP_SF_d(
                        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                        0x86u,
                        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                        v17);
                    }
                    ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
                  }
                  else
                  {
                    v5 = -2147024882;
                    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                    {
                      WPP_SF_d(
                        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                        0x87u,
                        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                        -2147024882);
                    }
                  }
                  CoTaskMemFree(*((LPVOID *)pv + 1));
                  CoTaskMemFree(pv);
                  goto LABEL_42;
                }
                v18 = WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
                {
LABEL_42:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_46:
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
LABEL_54:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
LABEL_59:
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
                  return (unsigned int)v5;
                }
                v19 = 136;
              }
              WPP_SF_d(
                *(_QWORD *)(v18 + 96),
                v19,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                PrivateBuffer);
              goto LABEL_42;
            }
            v20 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
            {
              goto LABEL_54;
            }
            v21 = 139;
          }
          WPP_SF_d(*(_QWORD *)(v20 + 96), v21, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
          goto LABEL_54;
        }
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x8Du,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v10);
      }
    }
    v11 = pv;
    goto LABEL_59;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x8Eu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      -2147024882);
  return (unsigned int)v5;
}
