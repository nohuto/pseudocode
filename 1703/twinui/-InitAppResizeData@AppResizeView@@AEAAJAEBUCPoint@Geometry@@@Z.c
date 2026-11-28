/*
 * XREFs of ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BF04
 * Callers:
 *     ?InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C28C (-InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x18046CFC0 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x180471C7C (-AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::InitAppResizeData(AppResizeView *this, const Geometry::CPoint *point)
{
  int x; // eax
  int v4; // ecx
  int left; // r8d
  int y; // edx
  int v7; // eax
  int top; // ecx
  int v9; // r9d
  const _GUID *v10; // rdx
  HRESULT Instance; // eax
  unsigned int v12; // edi
  IAppResizeData *ptr; // rcx
  HRESULT updated; // eax
  unsigned int v16; // ebx
  Geometry::CPoint newPoint; // [rsp+30h] [rbp-38h] BYREF
  ResizeDropTarget dropTarget; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  x = point->x;
  v4 = this->m_layoutEnv.rcWorkArea.right - 1;
  left = this->m_layoutEnv.rcWorkArea.left;
  if ( v4 < point->x )
    x = v4;
  if ( left <= x )
  {
    left = point->x;
    if ( v4 < point->x )
      left = v4;
  }
  y = point->y;
  v7 = y;
  top = this->m_layoutEnv.rcWorkArea.top;
  v9 = this->m_layoutEnv.rcWorkArea.bottom - 1;
  if ( v9 < y )
    v7 = this->m_layoutEnv.rcWorkArea.bottom - 1;
  if ( top <= v7 )
  {
    top = y;
    if ( v9 < y )
      top = this->m_layoutEnv.rcWorkArea.bottom - 1;
  }
  newPoint.y = top;
  newPoint.x = left;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_appResizeData);
  Instance = AppResizeData_CreateInstance(this->m_appLayout.ptr_, v10, (void **)&this->m_appResizeData.ptr_);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    ptr = this->m_appResizeData.ptr_;
    dropTarget.rect.bottom = 0;
    *(__m128i *)&dropTarget.location = _mm_load_si128((const __m128i *)&_xmm);
    ptr->UpdateDropTarget(ptr, &newPoint, &dropTarget);
    updated = AppResizeView::UpdateDropFeedback(
                this,
                dropTarget.location,
                dropTarget.location,
                &newPoint,
                TraceLogging|Telemetry);
    v16 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1C0u, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", updated);
    return v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1BDu,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      Instance);
    return v12;
  }
}
