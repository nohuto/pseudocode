/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804DDFAC
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DEB38 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x18025E2F0 (ExtractIconW.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18026E52C (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int v2; // ebp
  int v3; // edi
  int v4; // eax
  void *v5; // rcx
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v8) < 0 )
    goto LABEL_10;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 48LL))(v8, &pv) < 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 56LL))(v8, &pv);
    if ( v3 >= 0 )
    {
      v4 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
      v5 = pv;
      v3 = v4;
      *((_DWORD *)this + 246) = 0;
      v2 = 1;
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v3 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
    if ( v3 >= 0 )
      *((_DWORD *)this + 246) = PathParseIconLocationW((LPWSTR)this + 232);
    CoTaskMemFree(pv);
  }
  if ( v3 < 0 )
  {
LABEL_10:
    StringCchCopyW((char *)this + 464, 260LL, (char *)L"%SystemRoot%\\System32\\imageres.dll");
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  if ( v2 )
    *((_WORD *)this + 232) = 0;
}
