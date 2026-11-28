/*
 * XREFs of ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5EAC
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800B23E0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x1800B02C8 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800BBA44 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x180256080 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileCleanup @ 0x18025A284 (WwanProfileCleanup.c)
 *     WwanProfileInit @ 0x18025A3CC (WwanProfileInit.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  const struct _GUID *v2; // r12
  int DefaultProfile; // ebx
  __int64 v4; // rcx
  __int64 Memory; // rax
  __int64 v6; // rdi
  unsigned int v7; // r15d
  __int64 v8; // r8
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  unsigned __int64 v10; // r14
  unsigned int *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int *v14; // rax
  unsigned __int64 v15; // r14
  unsigned int *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int *v19; // rax
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t *String1[2]; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v23[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _BYTE v25[4480]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v26; // [rsp+11E0h] [rbp+10E0h]

  String1[1] = (wchar_t *)-2LL;
  WwanProfileInit(v25);
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  v2 = (const struct _GUID *)((char *)this + 280);
  DefaultProfile = CMbnApiUtil::GetDefaultProfile(
                     (CMbnApiUtil *)v23,
                     (IID *)((char *)this + 280),
                     (struct WWAN_PROFILE *)v25);
  if ( DefaultProfile >= 0 )
  {
    if ( v26 && *v26 )
      v4 = 56 * *v26 + 60;
    else
      v4 = 60LL;
    Memory = WwanAllocateMemory(v4);
    v6 = Memory;
    if ( Memory )
    {
      v7 = 0;
      v8 = *((_QWORD *)this + 114);
      if ( v8 )
      {
        wcscpy_s((wchar_t *)(Memory + 4), 7uLL, *(const wchar_t **)(v8 + 24));
        wcscpy_s((wchar_t *)(v6 + 18), 0x15uLL, **((const wchar_t ***)this + 114));
        v7 = 1;
        v15 = 0LL;
        v16 = v26;
        if ( v26 )
        {
          v17 = 0LL;
          do
          {
            if ( v15 >= *v16 )
              break;
            if ( wcsncmp((const wchar_t *)(v6 + 4), (const wchar_t *)&v16[v17 + 1], 3uLL) )
            {
              v18 = 56LL * v7;
              v19 = v26;
              *(_OWORD *)(v18 + v6 + 4) = *(_OWORD *)&v26[v17 + 1];
              *(_OWORD *)(v18 + v6 + 20) = *(_OWORD *)&v19[v17 + 5];
              *(_OWORD *)(v18 + v6 + 36) = *(_OWORD *)&v19[v17 + 9];
              *(_QWORD *)(v18 + v6 + 52) = *(_QWORD *)&v19[v17 + 13];
              ++v7;
            }
            ++v15;
            v17 += 14LL;
            v16 = v26;
          }
          while ( v26 );
        }
      }
      else
      {
        v21 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        DefaultProfile = (**v9)(v9, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v21);
        if ( DefaultProfile >= 0 )
        {
          String1[0] = 0LL;
          DefaultProfile = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v21 + 40LL))(v21, String1);
          if ( DefaultProfile >= 0 )
          {
            v10 = 0LL;
            v11 = v26;
            if ( v26 )
            {
              v12 = 0LL;
              do
              {
                if ( v10 >= *v11 )
                  break;
                if ( wcsncmp(String1[0], (const wchar_t *)&v11[v12 + 1], 3uLL) )
                {
                  v13 = 56LL * v7;
                  v14 = v26;
                  *(_OWORD *)(v13 + v6 + 4) = *(_OWORD *)&v26[v12 + 1];
                  *(_OWORD *)(v13 + v6 + 20) = *(_OWORD *)&v14[v12 + 5];
                  *(_OWORD *)(v13 + v6 + 36) = *(_OWORD *)&v14[v12 + 9];
                  *(_QWORD *)(v13 + v6 + 52) = *(_QWORD *)&v14[v12 + 13];
                  ++v7;
                }
                ++v10;
                v12 += 14LL;
                v11 = v26;
              }
              while ( v26 );
            }
          }
          SysFreeString((BSTR)String1[0]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      *(_DWORD *)v6 = v7;
      if ( v26 )
        WwanFreeMemory();
      v26 = (unsigned int *)v6;
      ApplyMbnProfile(0, (struct WWAN_PROFILE *)v25, v2);
    }
    else
    {
      DefaultProfile = -2147024882;
    }
    WwanProfileCleanup(v25);
  }
  CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v23);
  return (unsigned int)DefaultProfile;
}
