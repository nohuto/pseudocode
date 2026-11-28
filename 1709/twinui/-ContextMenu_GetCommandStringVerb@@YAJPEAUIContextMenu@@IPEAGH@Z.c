/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1802B37B8
 * Callers:
 *     ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1802B3940 (-GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(
        IContextMenu *pcm,
        unsigned int idCmd,
        wchar_t *pszVerb,
        int cchVerb)
{
  __int64 v6; // r10
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  wchar_t *v10; // rcx
  wchar_t v11; // ax
  wchar_t *v12; // rax
  __int64 v13; // rbp
  HRESULT (__fastcall *GetCommandString)(IContextMenu *, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int); // rax
  __int64 result; // rax
  IContextMenu_vtbl *v16; // rax
  unsigned int v17; // ebx
  char szVerbAnsi[272]; // [rsp+40h] [rbp-358h] BYREF
  wchar_t wszVerb[264]; // [rsp+150h] [rbp-248h] BYREF

  v6 = idCmd;
  v8 = cchVerb;
  if ( (unsigned __int64)(cchVerb - 1LL) > 0x7FFFFFFE )
  {
    if ( cchVerb )
      *pszVerb = 0;
  }
  else
  {
    v9 = cchVerb;
    v10 = pszVerb;
    do
    {
      if ( !(2147483646LL - cchVerb + v9) )
        break;
      v11 = *(wchar_t *)((char *)v10 + (char *)pszStatus - (char *)pszVerb);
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
  GetCommandString = pcm->GetCommandString;
  if ( (unsigned __int64)cchVerb >= 0x41 )
  {
    result = ((__int64 (__fastcall *)(IContextMenu *, __int64, __int64))GetCommandString)(pcm, v6, 4LL);
LABEL_15:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_16;
  }
  wszVerb[0] = 0;
  result = ((__int64 (__fastcall *)(IContextMenu *, __int64, __int64))GetCommandString)(pcm, v6, 4LL);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW(pszVerb, v8, wszVerb);
    goto LABEL_15;
  }
LABEL_16:
  if ( (_DWORD)result != -2147024774 )
  {
    v16 = pcm->__vftable;
    szVerbAnsi[0] = 0;
    result = ((__int64 (__fastcall *)(IContextMenu *, __int64, _QWORD, _QWORD, char *, int))v16->GetCommandString)(
               pcm,
               v13,
               0LL,
               0LL,
               szVerbAnsi,
               65);
    v17 = result;
    if ( (int)result >= 0 )
    {
      SHAnsiToUnicode(szVerbAnsi, pszVerb, cchVerb);
      return v17;
    }
  }
  return result;
}
