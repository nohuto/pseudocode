/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1803E654C
 * Callers:
 *     ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1803E6680 (-GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  HRESULT (__stdcall *GetCommandString)(IContextMenu *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // rax
  int v10; // ebx
  int v11; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-368h] BYREF
  unsigned __int16 v15[264]; // [rsp+150h] [rbp-258h] BYREF

  v5 = a4;
  StringCchCopyW(a3, a4, (char *)&pszDefault);
  v8 = a2;
  GetCommandString = a1->lpVtbl->GetCommandString;
  if ( v5 >= 0x41 )
  {
    v11 = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, __int64, _QWORD, char *, _DWORD))GetCommandString)(
            a1,
            a2,
            4LL,
            0LL,
            a3,
            v5);
LABEL_5:
    v10 = v11;
    if ( v11 >= 0 )
      return (unsigned int)v10;
    goto LABEL_6;
  }
  v15[0] = 0;
  v10 = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, __int64, _QWORD, unsigned __int16 *, int))GetCommandString)(
          a1,
          a2,
          4LL,
          0LL,
          v15,
          65);
  if ( v10 >= 0 )
  {
    v11 = StringCchCopyW(a3, v5, (char *)v15);
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
            a1,
            v8,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v10 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
  }
  return (unsigned int)v10;
}
