/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x1803D02E0
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1803D00C0 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804B76B8 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::PaintHWNDHostElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        HDC a4)
{
  signed int Error; // edi
  __int64 v8; // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v10; // r8
  HRGN RectRgn; // rax
  HRGN v12; // rsi
  DWORD Layout; // r12d
  const struct tagSIZE *Extent; // rax
  DWORD v15; // edi
  int v16; // ebx
  int v17; // edi
  char v18; // r13
  HWND v19; // rax
  int top[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  struct DirectUI::Value *v24; // [rsp+50h] [rbp-10h] BYREF

  Error = 0;
  if ( this )
  {
    v8 = (*(__int64 (__fastcall **)(CopyTileAnimationUtils *, struct DirectUI::Element *, struct DirectUI::Element *, HDC))(*(_QWORD *)this + 280LL))(
           this,
           a2,
           a3,
           a4);
    ClassInfoPtr = DirectUI::HWNDHost::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, ClassInfoPtr) )
    {
      v22 = 0LL;
      v23 = 0LL;
      DUI_GetElementRelativeRect(this, a2, v10, &v22);
      RectRgn = CreateRectRgn(0, 0, 0, 0);
      v12 = RectRgn;
      if ( RectRgn )
      {
        if ( (unsigned int)(GetClipRgn((HDC)a3, RectRgn) + 1) <= 1 )
        {
          DeleteObject(v12);
          v12 = 0LL;
        }
        Layout = GetLayout((HDC)a3);
        top[0] = HIDWORD(v22);
        if ( DirectUI::Element::IsRTL(this) )
        {
          v24 = 0LL;
          Extent = DirectUI::Element::GetExtent(a2, &v24);
          v15 = Layout | 1;
          v16 = *(_QWORD *)Extent - v23;
          CValuePtr::Release(&v24);
        }
        else
        {
          v16 = v22;
          v15 = Layout & 0xFFFFFFFE;
        }
        if ( SetLayout((HDC)a3, v15) == -1 && (Error = ResultFromKnownLastError(), Error < 0) )
        {
          v18 = 0;
        }
        else
        {
          v17 = top[0];
          v18 = 1;
          IntersectClipRect((HDC)a3, v16, top[0], v16 + v23 - v22, top[0] + HIDWORD(v23) - HIDWORD(v22));
          *(_QWORD *)top = 0LL;
          OffsetWindowOrgEx((HDC)a3, -v16, -v17, (LPPOINT)top);
          v19 = (HWND)(*(__int64 (__fastcall **)(CopyTileAnimationUtils *))(*(_QWORD *)this + 360LL))(this);
          if ( SendMessageW(v19, 0x317u, (WPARAM)a3, 30LL) )
          {
            Error = 0;
            SetWindowOrgEx((HDC)a3, top[0], top[1], 0LL);
            ExtSelectClipRgn((HDC)a3, v12, 5);
          }
          else
          {
            Error = -2147467259;
          }
        }
        if ( v12 )
          DeleteObject(v12);
        if ( v18 && SetLayout((HDC)a3, Layout) == -1 )
          return (unsigned int)ResultFromKnownLastError();
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Error;
}
