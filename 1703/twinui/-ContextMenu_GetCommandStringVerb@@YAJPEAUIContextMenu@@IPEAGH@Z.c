/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1802E008C
 * Callers:
 *     ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1802E0210 (-GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(
        IContextMenu *pcm,
        unsigned int idCmd,
        wchar_t *pszVerb,
        int cchVerb)
{
  unsigned __int64 v4; // r14
  __int64 v6; // r10
  __int64 v8; // rdx
  wchar_t *v9; // rcx
  wchar_t v10; // ax
  __int64 v11; // rbp
  __int64 result; // rax
  IContextMenu_vtbl *v13; // rax
  unsigned int v14; // edi
  char szVerbAnsi[272]; // [rsp+40h] [rbp-358h] BYREF
  wchar_t wszVerb[264]; // [rsp+150h] [rbp-248h] BYREF

  v4 = cchVerb;
  v6 = idCmd;
  if ( (unsigned __int64)cchVerb > 0x7FFFFFFF )
  {
    *pszVerb = 0;
  }
  else
  {
    v8 = cchVerb;
    v9 = pszVerb;
    while ( 2147483646LL - cchVerb + v8 )
    {
      v10 = *(wchar_t *)((char *)v9 + (char *)pszStatus - (char *)pszVerb);
      if ( !v10 )
        break;
      *v9++ = v10;
      if ( !--v8 )
        goto LABEL_8;
    }
    if ( v8 )
      goto LABEL_9;
LABEL_8:
    --v9;
LABEL_9:
    *v9 = 0;
  }
  v11 = v6;
  if ( (unsigned __int64)cchVerb >= 0x41 )
  {
    result = ((__int64 (__fastcall *)(IContextMenu *, __int64, __int64))pcm->GetCommandString)(pcm, v6, 4LL);
LABEL_15:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_16;
  }
  wszVerb[0] = 0;
  result = ((__int64 (__fastcall *)(IContextMenu *, __int64, __int64))pcm->GetCommandString)(pcm, v6, 4LL);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW(pszVerb, v4, wszVerb);
    goto LABEL_15;
  }
LABEL_16:
  if ( (_DWORD)result != -2147024774 )
  {
    v13 = pcm->__vftable;
    szVerbAnsi[0] = 0;
    result = ((__int64 (__fastcall *)(IContextMenu *, __int64, _QWORD, _QWORD, char *, int))v13->GetCommandString)(
               pcm,
               v11,
               0LL,
               0LL,
               szVerbAnsi,
               65);
    v14 = result;
    if ( (int)result >= 0 )
    {
      SHAnsiToUnicode(szVerbAnsi, pszVerb, v4);
      return v14;
    }
  }
  return result;
}
