/*
 * XREFs of ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1803EA2E4
 * Callers:
 *     ?GetDetailsOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803E9820 (-GetDetailsOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z @ 0x1803EA490 (-SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z.c)
 */

__int64 __fastcall SHGetDetailsOfInfo(
        HINSTANCE a1,
        const struct COLUMN_INFO *a2,
        __int64 a3,
        unsigned int a4,
        struct _SHELLDETAILS *a5)
{
  __int64 v5; // rsi
  unsigned int v6; // edx
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-128h] BYREF
  WCHAR psz[128]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 >= 5 )
    return (unsigned int)-2147467263;
  v5 = 32LL * a4;
  a5->fmt = *(_DWORD *)((char *)&off_180628C50 + v5 + 12);
  a5->cxChar = *(_DWORD *)((char *)&off_180628C50 + v5 + 16);
  v6 = *(_DWORD *)((char *)&off_180628C50 + v5 + 24);
  if ( v6 )
  {
    v7 = SHResToStrRet(a1, v6, &a5->str);
    goto LABEL_8;
  }
  v7 = CoCreateInstance(&CLSID_PropertiesUI, 0LL, 1u, &GUID_757a7d9f_919a_4118_99d7_dbb208c8cc66, &ppv);
  if ( v7 >= 0 )
  {
    _mm_lfence();
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(PROPERTYKEY **)((char *)&off_180628C50 + v5),
           (*(PROPERTYKEY **)((char *)&off_180628C50 + v5))->pid,
           0LL,
           psz,
           128);
    if ( v7 >= 0 )
    {
      a5->str.uType = 0;
      v7 = SHStrDupW(psz, &a5->str.pOleStr);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_8:
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( (*(_DWORD *)((_BYTE *)&off_180628C50 + v5 + 20) & 0x100) != 0 )
  {
    a5->str.uType = 0;
    return (unsigned int)SHStrDupW(&pszDefault, &a5->str.pOleStr);
  }
  return (unsigned int)v7;
}
