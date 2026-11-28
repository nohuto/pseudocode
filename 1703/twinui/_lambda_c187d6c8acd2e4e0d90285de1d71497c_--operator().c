/*
 * XREFs of _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18002623C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_::Run @ 0x180026230 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d7149_ea_180026230.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x18008D6A0 (-GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFO.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator()(_QWORD *a1)
{
  LSTATUS Key; // eax
  bool v3; // sf
  CCommonApplicationViewOcclusionPositionImpl *v4; // rcx
  HRESULT (__fastcall *GetWindowPlacement)(CCommonApplicationViewOcclusionPositionImpl *, _OCCLUSION_WINDOW_INFORMATION *); // rax
  int v6; // eax
  int v7; // eax
  bool v8; // sf
  __int64 v9; // rax
  bool v10; // sf
  int Data; // [rsp+50h] [rbp-49h] BYREF
  CAutoHandle<HKEY__ *> shkeyAppKey; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v13[44]; // [rsp+60h] [rbp-39h] BYREF
  _OCCLUSION_WINDOW_INFORMATION windowInformation; // [rsp+90h] [rbp-9h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+B8h] [rbp+1Fh] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyAppKey);
  Key = RegCreateKeyExW(
          *(HKEY *)(*a1 + 152LL),
          *(LPCWSTR *)(a1[1] + 8LL),
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &shkeyAppKey._obj,
          0LL);
  v3 = Key < 0;
  if ( Key > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = (CCommonApplicationViewOcclusionPositionImpl *)a1[2];
    GetWindowPlacement = (HRESULT (__fastcall *)(CCommonApplicationViewOcclusionPositionImpl *, _OCCLUSION_WINDOW_INFORMATION *))v4->GetWindowPlacement;
    v6 = GetWindowPlacement == CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement
       ? CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(v4, &windowInformation)
       : GetWindowPlacement(v4, &windowInformation);
    if ( v6 >= 0 )
    {
      memset_0(v13, 0, sizeof(v13));
      *(_OCCLUSION_WINDOW_INFORMATION *)&v13[4] = windowInformation;
      *(_DWORD *)v13 = 44;
      *(_OWORD *)&windowPlacement.length = *(_OWORD *)v13;
      *(_OWORD *)&windowPlacement.ptMinPosition.y = *(_OWORD *)&windowInformation.ptMinPosition.y;
      *(_QWORD *)&windowPlacement.rcNormalPosition.top = *(_OWORD *)&windowInformation.rcNormalPosition >> 32;
      windowPlacement.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)windowInformation.rcNormalPosition, 12));
      v7 = RegSetValueExW(shkeyAppKey._obj, L"PositionObject", 0, 3u, (const BYTE *)&windowPlacement, 0x2Cu);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v8 = v7 < 0;
      }
      if ( v8 )
        goto LABEL_15;
      v9 = a1[1];
      Data = 3;
      v7 = _RegSetKeyValue(*(HKEY__ **)(*a1 + 152LL), *(const wchar_t **)(v9 + 8), L"Version", 4u, &Data, 4u);
      v10 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v10 = v7 < 0;
      }
      if ( v10 )
      {
LABEL_15:
        if ( v7 != -2147023728 )
          RegDeleteKeyW(*(HKEY *)(*a1 + 152LL), *(LPCWSTR *)(a1[1] + 8LL));
      }
    }
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
}
