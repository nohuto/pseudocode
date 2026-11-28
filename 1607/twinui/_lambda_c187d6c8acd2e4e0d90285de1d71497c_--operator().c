/*
 * XREFs of _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18005FAFC
 * Callers:
 *     ?Run@?$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18005FA70 (-Run@-$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x180130170 (-GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFO.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator()(_QWORD *a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  CCommonApplicationViewOcclusionPositionImpl *v4; // rcx
  __int64 (__fastcall *v5)(CCommonApplicationViewOcclusionPositionImpl *__hidden, struct _OCCLUSION_WINDOW_INFORMATION *); // rax
  int v6; // eax
  int v7; // eax
  bool v8; // sf
  HKEY hKey; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v11[44]; // [rsp+58h] [rbp-41h] BYREF
  __int128 v12; // [rsp+88h] [rbp-11h] BYREF
  __int64 v13; // [rsp+98h] [rbp-1h]
  __m128i v14; // [rsp+A0h] [rbp+7h]
  BYTE Data[16]; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v16; // [rsp+C0h] [rbp+27h]
  __int64 v17; // [rsp+D0h] [rbp+37h]
  int v18; // [rsp+D8h] [rbp+3Fh]

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v2 = RegCreateKeyExW(*(HKEY *)(*a1 + 152LL), *(LPCWSTR *)(a1[1] + 8LL), 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = (CCommonApplicationViewOcclusionPositionImpl *)a1[2];
    v5 = *(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionImpl *__hidden, struct _OCCLUSION_WINDOW_INFORMATION *))(*(_QWORD *)v4 + 72LL);
    v6 = v5 == CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement
       ? CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
           v4,
           (struct _OCCLUSION_WINDOW_INFORMATION *)&v12)
       : v5(v4, (struct _OCCLUSION_WINDOW_INFORMATION *)&v12);
    if ( v6 >= 0 )
    {
      memset_0(v11, 0, sizeof(v11));
      *(_OWORD *)&v11[4] = v12;
      *(__m128i *)&v11[28] = v14;
      *(_QWORD *)&v11[20] = v13;
      *(_DWORD *)v11 = 44;
      *(_OWORD *)Data = *(_OWORD *)v11;
      v16 = *(_OWORD *)&v11[16];
      v17 = *(__int64 *)((char *)v14.m128i_i64 + 4);
      v18 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 12));
      v7 = RegSetValueExW(hKey, L"PositionObject", 0, 3u, Data, 0x2Cu);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v8 = v7 < 0;
      }
      if ( v8
        || (v7 = SHRegSetDWORD(*(HKEY *)(*a1 + 152LL), *(const unsigned __int16 **)(a1[1] + 8LL), L"Version", 3u), v7 < 0) )
      {
        if ( v7 != -2147023728 )
          RegDeleteKeyW(*(HKEY *)(*a1 + 152LL), *(LPCWSTR *)(a1[1] + 8LL));
      }
    }
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
