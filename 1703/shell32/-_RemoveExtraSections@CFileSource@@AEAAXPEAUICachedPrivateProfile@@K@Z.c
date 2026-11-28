/*
 * XREFs of ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x1804C1170
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C09F8 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFileSource::_RemoveExtraSections(CFileSource *this, struct ICachedPrivateProfile *a2, int a3)
{
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF

  do
  {
    LODWORD(v6) = a3;
    v5 = StringCchPrintfW(v8, 16LL, L"%s%u", L"Slideshow", v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, LPVOID *))(*(_QWORD *)a2 + 56LL))(
             a2,
             v8,
             &pv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 88LL))(
               a2,
               v8,
               0LL);
        CoTaskMemFree(pv);
      }
    }
    ++a3;
  }
  while ( v5 >= 0 );
}
