/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x18047B094
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801D0A90 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180224EF8 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  __int64 v6; // r10
  __int64 v8; // rbx
  __int64 v9; // rdx
  _WORD *v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rax
  __int64 v13; // rbp
  __int64 (__fastcall *v14)(__int64 *, __int64, __int64); // rax
  __int64 result; // rax
  __int64 v16; // rax
  unsigned int v17; // ebx
  CHAR pszSrc[784]; // [rsp+40h] [rbp-968h] BYREF
  unsigned __int16 v19[784]; // [rsp+350h] [rbp-658h] BYREF

  v6 = a2;
  v8 = a4;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)a3 = 0;
  }
  else
  {
    v9 = a4;
    v10 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v9) )
        break;
      v11 = *(_WORD *)((char *)v10 + (char *)&pszStart - a3);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
  }
  v13 = v6;
  v14 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( (unsigned __int64)a4 >= 0x186 )
  {
    result = v14(a1, v6, 5LL);
LABEL_15:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_16;
  }
  v19[0] = 0;
  result = v14(a1, v6, 5LL);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW(a3, v8, (char *)v19);
    goto LABEL_15;
  }
LABEL_16:
  if ( (_DWORD)result != -2147024774 )
  {
    v16 = *a1;
    pszSrc[0] = 0;
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v16 + 40))(a1, v13, 1LL);
    v17 = result;
    if ( (int)result >= 0 )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, a4);
      return v17;
    }
  }
  return result;
}
