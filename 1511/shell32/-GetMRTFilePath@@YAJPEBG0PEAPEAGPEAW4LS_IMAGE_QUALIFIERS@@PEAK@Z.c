/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052F794
 * Callers:
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052D9AC (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_SSd @ 0x18037E0EC (WPP_SF_SSd_ea_18037E0EC.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180530EA0 (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180531014 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall GetMRTFilePath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        struct IResourceCandidate *a5)
{
  unsigned int *v6; // r13
  HRESULT v9; // esi
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  LPVOID SecuritySet; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v6 = (unsigned int *)a5;
  *(_DWORD *)a5 = 100;
  v9 = CoCreateInstance(&CLSID_MrtResourceManager, 0LL, 1u, &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &SecuritySet);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)SecuritySet + 40LL))(SecuritySet, a1);
    if ( v9 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_29;
      v11 = 24;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)SecuritySet + 56LL))(
             SecuritySet,
             &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
             &v15);
      if ( v9 >= 0 )
      {
        v9 = _ValidateAndConvertMsAppxUri(a1, a2, (unsigned __int16 **)&pv);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, GUID *, __int64 *))(*(_QWORD *)v15 + 88LL))(
                 v15,
                 pv,
                 &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                 &v13);
          if ( v9 < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            {
              WPP_SF_SSd(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x16u,
                (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                a2,
                a1);
            }
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, struct IResourceCandidate **))(*(_QWORD *)v13 + 48LL))(v13, &a5);
            if ( v9 < 0 )
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
              {
                WPP_SF_SSd(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x15u,
                  (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                  a2,
                  a1);
              }
            }
            else
            {
              v9 = (*(__int64 (__fastcall **)(struct IResourceCandidate *, unsigned __int16 **))(*(_QWORD *)a5 + 32LL))(
                     a5,
                     a3);
              if ( v9 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                {
                  WPP_SF_SSd(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x14u,
                    (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                    a2,
                    a1);
                }
              }
              else
              {
                _GetImageResourceQualifiers(a5, a4, v6);
              }
              (*(void (__fastcall **)(struct IResourceCandidate *))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_29;
      }
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
        return (unsigned int)v9;
      }
      v11 = 23;
    }
    WPP_SF_SSd(*(_QWORD *)(v10 + 16), v11, (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids, a2, a1);
    goto LABEL_29;
  }
  return (unsigned int)v9;
}
