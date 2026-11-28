/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x18051B770
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1805921DC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CSplashScreenEvents::get_ImageLocation(
        CSplashScreenEvents *this,
        struct Windows::Foundation::Rect *a2)
{
  signed int CoreWindowHandleForCallingThread; // edi
  char *v5; // rbx
  void (__fastcall *v6)(char *, float *); // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-38h] BYREF
  float v10[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                       (CallerIdentity *)&hWnd,
                                       (HWND *)a2);
  if ( CoreWindowHandleForCallingThread >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      CoreWindowHandleForCallingThread = 0;
LABEL_5:
      v8 = 100;
      GetScaleFactorForWindow(hWnd, &v8);
      v5 = (char *)this + 88;
      v10[0] = (float)(Rect.right - Rect.left);
      v6 = *(void (__fastcall **)(char *, float *))(*(_QWORD *)v5 + 16LL);
      v10[1] = (float)(Rect.bottom - Rect.top);
      v6(v5, v10);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, v8);
      *(_OWORD *)a2 = *(_OWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v5 + 40LL))(v5, v12);
      return (unsigned int)CoreWindowHandleForCallingThread;
    }
    CoreWindowHandleForCallingThread = ResultFromKnownLastError();
    if ( CoreWindowHandleForCallingThread >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)CoreWindowHandleForCallingThread;
}
