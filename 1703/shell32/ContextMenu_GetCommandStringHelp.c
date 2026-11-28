/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x180478A44
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801CF5B0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180223388 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, signed int a4)
{
  __int64 v4; // rsi
  __int64 v6; // r10
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64); // rax
  __int64 result; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  CHAR pszSrc[784]; // [rsp+40h] [rbp-968h] BYREF
  unsigned __int16 v18[784]; // [rsp+350h] [rbp-658h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)&pszPath - a3);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
  }
  v12 = v6;
  v13 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( (unsigned int)a4 >= 0x186 )
  {
    result = v13(a1, v6, 5LL);
LABEL_15:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_16;
  }
  v18[0] = 0;
  result = v13(a1, v6, 5LL);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW(a3, v4, (char *)v18);
    goto LABEL_15;
  }
LABEL_16:
  if ( (_DWORD)result != -2147024774 )
  {
    v15 = *a1;
    pszSrc[0] = 0;
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v15 + 40))(a1, v12, 1LL);
    v16 = result;
    if ( (int)result >= 0 )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
      return v16;
    }
  }
  return result;
}
