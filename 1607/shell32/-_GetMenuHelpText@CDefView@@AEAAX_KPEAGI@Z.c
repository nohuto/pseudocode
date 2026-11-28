/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028B458
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x180449720 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18007212C (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x18028AB54 (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18032273C (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x1804F6184 (ContextMenu_GetCommandStringHelp.c)
 */

void __fastcall CDefView::_GetMenuHelpText(CDefView *this, const CHAR *a2, struct _GUID *pwszDst, unsigned int cwchBuf)
{
  __int64 v4; // rdi
  unsigned int v8; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // r9d
  unsigned int v13; // [rsp+20h] [rbp-68h]
  _BYTE v14[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0LL;
  LOWORD(pwszDst->Data1) = 0;
  v8 = (_DWORD)a2 - 30464;
  if ( v8 <= 0x200 && *((_QWORD *)this + 71)
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 72)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 173) )
  {
    v10 = 30464;
    if ( v8 > 0x200 )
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
    ContextMenu_GetCommandStringHelp(v4, (unsigned int)((_DWORD)a2 - v10), pwszDst, cwchBuf);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 105) )
  {
    CDefView::_GetCBText(this, (__int16)a2, 510LL, 512LL, v13, pwszDst, cwchBuf);
    return;
  }
  v11 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v11 > 0xFB )
  {
    v11 = (unsigned int)((_DWORD)a2 - 30211);
    if ( (unsigned int)v11 > 0x7C )
    {
      if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
        return;
      if ( a2 == (const CHAR *)28699 )
      {
        if ( (unsigned int)CanDo(1) )
        {
          v12 = 1;
LABEL_28:
          GetUndoRedoText((unsigned __int16 *)pwszDst, cwchBuf, 2, v12);
          return;
        }
      }
      else if ( a2 == (const CHAR *)28704 && (unsigned int)CanDo(0) )
      {
        v12 = 0;
        goto LABEL_28;
      }
      SHMapCmdIDToHelpText(a2, 5, g_hinst, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, (WCHAR *)pwszDst, cwchBuf);
      return;
    }
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**((_QWORD **)this + 163) + 208LL))(
         *((_QWORD *)this + 163),
         1LL,
         v11,
         v14) >= 0 )
    (*(void (__fastcall **)(_QWORD, _BYTE *, struct _GUID *, _QWORD))(**((_QWORD **)this + 163) + 136LL))(
      *((_QWORD *)this + 163),
      v14,
      pwszDst,
      cwchBuf);
}
