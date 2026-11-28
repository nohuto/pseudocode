/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1804CFB84
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804CE2E0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v9; // ebp
  const WCHAR *v10; // r15
  int v11; // edi
  GUID **i; // rbx
  __int64 v13; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  char v18[528]; // [rsp+20h] [rbp-258h] BYREF

  v9 = -2147467259;
  v10 = &pszPath;
  v11 = 0;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v10 = a3;
  for ( i = &off_1805DB100; ; i += 8 )
  {
    v13 = *(_QWORD *)&(*i)->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(*i)->Data4 - *(_QWORD *)a2->Data4;
    if ( !v13 && !StrCmpIW(v10, (PCWSTR)&unk_1805DB108 + 32 * (__int64)v11) )
      break;
    if ( (unsigned __int64)++v11 >= 5 )
      return v9;
  }
  if ( !a4 || !*a4 )
  {
    v15 = (__int64)v11 << 6;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(*(GUID **)((char *)&off_1805DB100 + v15 + 48), v18, 260LL) )
      StringCchCopyW(v18, 260LL, *(char **)((char *)&off_1805DB100 + v15 + 48));
    a5 = *(_DWORD *)((char *)&off_1805DB100 + v15 + 56);
    a4 = (unsigned __int16 *)v18;
  }
  v16 = 1048LL * v11;
  StringCchCopyW((char *)this + v16 + 580, 260LL, (char *)a4);
  *(_DWORD *)((char *)this + v16 + 1100) = a5;
  return 0;
}
