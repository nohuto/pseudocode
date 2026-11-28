/*
 * XREFs of ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1805347F4
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x1805350B0 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x180535880 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x180535A74 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x1805396D8 (-AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::InitAppResizeData(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v2; // eax
  int v4; // ecx
  int v5; // r8d
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // r9d
  const struct _GUID *v10; // rdx
  int Instance; // eax
  unsigned int v12; // edi
  __int64 v14; // rcx
  int updated; // eax
  unsigned int v16; // ebx
  _DWORD v17[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h] BYREF
  int v19; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_DWORD *)a2;
  v4 = *((_DWORD *)this + 25) - 1;
  v5 = *((_DWORD *)this + 23);
  if ( v4 < *(_DWORD *)a2 )
    v2 = v4;
  if ( v5 <= v2 )
  {
    v5 = *(_DWORD *)a2;
    if ( v4 < *(_DWORD *)a2 )
      v5 = v4;
  }
  v6 = *((_DWORD *)a2 + 1);
  v7 = v6;
  v8 = *((_DWORD *)this + 24);
  v9 = *((_DWORD *)this + 26) - 1;
  if ( v9 < v6 )
    v7 = *((_DWORD *)this + 26) - 1;
  if ( v8 <= v7 )
  {
    v8 = v6;
    if ( v9 < v6 )
      v8 = *((_DWORD *)this + 26) - 1;
  }
  v17[1] = v8;
  v17[0] = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Instance = AppResizeData_CreateInstance(*((struct IAppLayout **)this + 8), v10, (void **)this + 7);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    v14 = *((_QWORD *)this + 7);
    v19 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    (*(void (__fastcall **)(__int64, _DWORD *, __m128i *))(*(_QWORD *)v14 + 24LL))(v14, v17, &si128);
    updated = AppResizeView::UpdateDropFeedback(this, si128.m128i_u32[0], si128.m128i_u32[0], v17, 3);
    v16 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)updated);
    return v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
    return v12;
  }
}
