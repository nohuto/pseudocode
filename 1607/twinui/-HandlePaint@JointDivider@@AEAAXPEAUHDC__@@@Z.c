/*
 * XREFs of ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1805369A8
 * Callers:
 *     ?v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180536BD0 (-v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18001FB9C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x180536AD8 (-PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z.c)
 */

void __fastcall JointDivider::HandlePaint(JointDivider *this, HDC hdc)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT Points; // [rsp+38h] [rbp-28h] BYREF
  tagPOINT v7; // [rsp+48h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 7);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 96LL))(
         v2,
         0LL,
         2LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         &v5) >= 0 )
  {
    `vector constructor iterator'((Geometry::CRect *)&Points, 16LL, 2LL, Geometry::CRect::CRect);
    (*(void (__fastcall **)(__int64, _QWORD, tagPOINT *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &Points);
    (*(void (__fastcall **)(__int64, __int64, tagPOINT *))(*(_QWORD *)v5 + 48LL))(v5, 1LL, &v7);
    MapWindowPoints(0LL, *((HWND *)this + 5), &Points, 2u);
    MapWindowPoints(0LL, *((HWND *)this + 5), &v7, 2u);
    JointDivider_Paint(
      hdc,
      (HDC)&Points,
      (const struct Geometry::CRect *)&v7,
      *((enum DEVICE_SCALE_FACTOR *)this + 18),
      *((HDC *)this + 8));
    JointDivider::PaintFocusIndicator(this, hdc, (const struct Geometry::CRect *)&v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
}
