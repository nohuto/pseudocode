/*
 * XREFs of ?GetRectInternal@CImmersiveApp@@UEAAJPEAUtagRECT@@@Z @ 0x1802A66B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::GetRectInternal(CImmersiveApp *this, struct tagRECT *a2)
{
  signed int Error; // esi
  int v5; // edi
  LONG top; // ebx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  HWND hWnd[2]; // [rsp+28h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-18h] BYREF

  hWnd[1] = (HWND)-2LL;
  SetRectEmpty(a2);
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  if ( *((_BYTE *)this + 512) )
  {
    Error = -2147019873;
  }
  else
  {
    Error = 0;
    CopyRect(&rcDst, (const RECT *)((char *)this + 152));
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( Error >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v8);
    Error = (*(__int64 (__fastcall **)(CImmersiveApp *, __int64 *))(*(_QWORD *)this + 496LL))(this, &v8);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 24LL))(v8, hWnd);
      if ( Error >= 0 )
      {
        if ( GetWindowRect(hWnd[0], &Rect) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v8);
    if ( Error >= 0 )
    {
      v5 = Rect.left + (Rect.right + rcDst.left - rcDst.right - Rect.left) / 2;
      top = Rect.top;
      CopyRect(a2, &rcDst);
      OffsetRect(a2, v5, top);
    }
  }
  return (unsigned int)Error;
}
