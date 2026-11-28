/*
 * XREFs of ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x180023C10
 * Callers:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 * Callees:
 *     ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024200 (-GetTotalRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024270 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopContainerElement::CanScroll(CVirtualDesktopContainerElement *this)
{
  __int64 (__fastcall *v2)(CVirtualDesktopContainerElement *, _BYTE *); // rax
  __int64 TotalRect; // rax
  _DWORD *v4; // rdi
  __int64 (__fastcall *v5)(CVirtualDesktopContainerElement *, _BYTE *); // rax
  _DWORD *VisibleRect; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(__int64 (__fastcall **)(CVirtualDesktopContainerElement *, _BYTE *))(*(_QWORD *)this + 40LL);
  if ( (char *)v2 == (char *)CVirtualDesktopContainerElement::GetTotalRect )
    TotalRect = CVirtualDesktopContainerElement::GetTotalRect(this, v8);
  else
    TotalRect = v2(this, v8);
  v4 = (_DWORD *)TotalRect;
  v5 = *(__int64 (__fastcall **)(CVirtualDesktopContainerElement *, _BYTE *))(*(_QWORD *)this + 32LL);
  if ( (char *)v5 == (char *)CVirtualDesktopContainerElement::GetVisibleRect )
    VisibleRect = (_DWORD *)CVirtualDesktopContainerElement::GetVisibleRect(this, v9);
  else
    VisibleRect = (_DWORD *)v5(this, v9);
  return v4[2] - *v4 > VisibleRect[2] - *VisibleRect;
}
