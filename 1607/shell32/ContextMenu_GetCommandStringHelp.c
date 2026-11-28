/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x1804F6184
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028B458 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802D2B78 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64 *, _QWORD, __int64, _QWORD, char *, int); // rax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v15[784]; // [rsp+350h] [rbp-668h] BYREF

  v5 = a4;
  StringCchCopyW(a3, a4, (char *)&pszPath);
  v8 = a2;
  v9 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, char *, int))(*a1 + 40);
  if ( v5 >= 0x186 )
  {
    v11 = v9(a1, a2, 5LL, 0LL, a3, v5);
LABEL_5:
    v10 = v11;
    if ( v11 >= 0 )
      return (unsigned int)v10;
    goto LABEL_6;
  }
  v15[0] = 0;
  v10 = v9(a1, a2, 5LL, 0LL, (char *)v15, 390);
  if ( v10 >= 0 )
  {
    v11 = StringCchCopyW(a3, v5, (char *)v15);
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 != -2147024774 )
  {
    v12 = *a1;
    pszSrc[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v12 + 40))(a1, v8, 1LL);
    if ( v10 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
  }
  return (unsigned int)v10;
}
