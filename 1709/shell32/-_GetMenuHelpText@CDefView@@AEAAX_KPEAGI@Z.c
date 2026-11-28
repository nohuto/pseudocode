/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801D0A90
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1803B8230 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800126FC (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AF508 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1801CF8A8 (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180274434 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x18047B094 (ContextMenu_GetCommandStringHelp.c)
 */

void __fastcall CDefView::_GetMenuHelpText(CDefView *this, const WCHAR *a2, struct _GUID *pwszDst, __int64 cwchBuf)
{
  __int64 v4; // r14
  __int64 v5; // rbp
  unsigned int v7; // edx
  unsigned __int16 *v8; // rdi
  int v10; // ecx
  __int64 v11; // r8
  int v12; // r9d
  HINSTANCE v13; // rsi
  const struct ICIVERBTOIDMAP *v14; // rax
  UINT v15; // edx
  __int64 v16; // rcx
  char *v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  unsigned int v20; // [rsp+20h] [rbp-68h]
  _BYTE v21[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = (unsigned int)cwchBuf;
  LOWORD(pwszDst->Data1) = 0;
  v7 = (_DWORD)a2 - 30464;
  v8 = (unsigned __int16 *)pwszDst;
  if ( v7 <= 0x200 && *((_QWORD *)this + 71)
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 72)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 173) )
  {
    v10 = 30464;
    if ( v7 > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) <= 0x2F )
        {
          v4 = *((_QWORD *)this + 173);
          v10 = 31744;
        }
      }
      else
      {
        v4 = *((_QWORD *)this + 72);
        v10 = 30977;
      }
    }
    else
    {
      v4 = *((_QWORD *)this + 71);
    }
    ContextMenu_GetCommandStringHelp(v4, (unsigned int)((_DWORD)a2 - v10), pwszDst, (unsigned int)cwchBuf);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 105) )
  {
    CDefView::_GetCBText(this, (__int16)a2, (__int64)pwszDst, cwchBuf, v20, pwszDst, cwchBuf);
    return;
  }
  v11 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v11 <= 0xFB || (v11 = (unsigned int)((_DWORD)a2 - 30211), (unsigned int)v11 <= 0x7C) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**((_QWORD **)this + 163) + 208LL))(
           *((_QWORD *)this + 163),
           1LL,
           v11,
           v21) >= 0 )
      (*(void (__fastcall **)(_QWORD, _BYTE *, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 163) + 136LL))(
        *((_QWORD *)this + 163),
        v21,
        v8,
        (unsigned int)v5);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return;
  if ( a2 == (const WCHAR *)28699 )
  {
    if ( (unsigned int)CanDo(1) )
    {
      v12 = 1;
LABEL_28:
      GetUndoRedoText(v8, v5, 2, v12);
      return;
    }
  }
  else if ( a2 == (const WCHAR *)28704 && (unsigned int)CanDo(0) )
  {
    v12 = 0;
    goto LABEL_28;
  }
  v13 = g_hinst;
  v14 = _CmdIDToMap(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP);
  if ( !v14 || (v15 = *((_DWORD *)v14 + 5)) == 0 || !LoadStringW(v13, v15, v8, v5) )
  {
    v16 = v5;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v5 )
        *v8 = 0;
    }
    else
    {
      v17 = (char *)((char *)&pszStart - (char *)v8);
      do
      {
        if ( !(2147483646 - v5 + v16) )
          break;
        v18 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v8++ = v18;
        --v16;
      }
      while ( v16 );
      v19 = v8 - 1;
      if ( v16 )
        v19 = v8;
      *v19 = 0;
    }
  }
}
