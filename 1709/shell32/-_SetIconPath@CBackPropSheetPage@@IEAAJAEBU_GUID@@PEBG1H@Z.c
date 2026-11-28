/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x180454698
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180452EA0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v9; // ebp
  const WCHAR *v10; // r13
  GUID **v11; // r14
  signed int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rsi
  char v17[528]; // [rsp+20h] [rbp-258h] BYREF

  v9 = -2147467259;
  v10 = &pszStart;
  v11 = &off_18052E2A0;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v10 = a3;
  v12 = 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)&(*v11)->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(*v11)->Data4 - *(_QWORD *)a2->Data4;
    if ( !v13 )
    {
      v14 = v12;
      if ( !StrCmpIW(v10, (PCWSTR)&unk_18052E2A8 + 32 * (__int64)v12) )
        break;
    }
    ++v12;
    v11 += 8;
    if ( (unsigned int)v12 >= 5 )
      return v9;
  }
  if ( !a4 || !*a4 )
  {
    if ( !(unsigned int)SHExpandEnvironmentStringsW(*(&off_18052E2A0 + 8 * (__int64)v12 + 6), v17, 260LL) )
      StringCchCopyW(v17, 260LL, (char *)*(&off_18052E2A0 + 8 * (__int64)v12 + 6));
    a4 = (unsigned __int16 *)v17;
    a5 = *((_DWORD *)&off_18052E2A0 + 16 * (__int64)v12 + 14);
  }
  StringCchCopyW((char *)this + 1048 * v14 + 580, 260LL, (char *)a4);
  v9 = 0;
  *((_DWORD *)this + 262 * v14 + 275) = a5;
  return v9;
}
