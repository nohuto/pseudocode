/*
 * XREFs of ?GetCannonicalName@CPropertyUI@@UEAAJAEBU_GUID@@KPEAGK@Z @ 0x1803528D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyUI::GetCannonicalName(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v8; // ebx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  void *ppv; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v13[20]; // [rsp+48h] [rbp-38h] BYREF

  propkey.pid = a3;
  *a4 = 0;
  propkey.fmtid = *a2;
  if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    v8 = SHStringFromGUIDW(a2, a4, a5);
    if ( v8 >= 0 )
    {
      v8 = StringCchPrintfW(v13, 20LL, L"%lu", a3);
      if ( v8 >= 0 )
        return (unsigned int)StringCchCatW(a4, a5, (char *)v13);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
    if ( v8 >= 0 )
    {
      v8 = StringCchCopyW((char *)a4, a5, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
