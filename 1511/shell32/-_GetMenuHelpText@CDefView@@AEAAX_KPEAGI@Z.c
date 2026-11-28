/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802B6F38
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x180447460 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180006B44 (-CanDo@@YAHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1802B5CAC (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1803A2578 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x1804F2A90 (ContextMenu_GetCommandStringHelp.c)
 *     SHMapCmdIDToHelpText @ 0x1804F6D80 (SHMapCmdIDToHelpText.c)
 */

void __fastcall CDefView::_GetMenuHelpText(CDefView *this, __int64 a2, unsigned __int16 *pwszDst, unsigned int cwchBuf)
{
  __int64 v4; // rsi
  unsigned int v8; // edx
  int v10; // ecx
  unsigned int v11; // r12d
  int v12; // r9d
  unsigned int v13; // [rsp+20h] [rbp-78h]
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0LL;
  *pwszDst = 0;
  v8 = a2 - 30464;
  if ( v8 <= 0x200 && *((_QWORD *)this + 71)
    || (unsigned int)(a2 - 30977) <= 0x1FE && *((_QWORD *)this + 72)
    || (unsigned int)(a2 - 31744) <= 0x2F && *((_QWORD *)this + 173) )
  {
    v10 = 30464;
    if ( v8 > 0x200 )
    {
      if ( (unsigned int)(a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)(a2 - 31744) <= 0x2F )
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
    ContextMenu_GetCommandStringHelp(v4, (unsigned int)(a2 - v10), pwszDst, cwchBuf);
    return;
  }
  if ( (unsigned int)(a2 - 29184) <= 0xFF && *((_QWORD *)this + 105) )
  {
    CDefView::_GetCBText(this, a2, 510LL, 512LL, v13, pwszDst, cwchBuf);
    return;
  }
  v11 = a2 - 31492;
  if ( (unsigned int)(a2 - 31492) > 0xFB )
  {
    v11 = a2 - 30211;
    if ( (unsigned int)(a2 - 30211) > 0x7C )
    {
      if ( (unsigned int)(a2 - 28672) > 0xFFF )
        return;
      if ( a2 == 28699 )
      {
        if ( (unsigned int)CanDo(1) )
        {
          v12 = 1;
LABEL_28:
          GetUndoRedoText(pwszDst, cwchBuf, 2, v12);
          return;
        }
      }
      else if ( a2 == 28704 && (unsigned int)CanDo(0) )
      {
        v12 = 0;
        goto LABEL_28;
      }
      SHMapCmdIDToHelpText(a2, 5LL, g_hinst, &c_DefViewIDMAP, pwszDst, cwchBuf);
      return;
    }
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 163) + 208LL))(
         *((_QWORD *)this + 163),
         1LL,
         v11,
         v14) >= 0 )
    (*(void (__fastcall **)(_QWORD, _BYTE *, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 163) + 136LL))(
      *((_QWORD *)this + 163),
      v14,
      pwszDst,
      cwchBuf);
}
