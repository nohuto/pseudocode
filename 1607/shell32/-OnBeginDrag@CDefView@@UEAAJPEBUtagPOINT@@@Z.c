/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800B8650 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180158C40 (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x18015C780 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18015CD18 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18015CE0C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18024F6E8 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180288E54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028AF98 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHDoDragDrop @ 0x1802C91F0 (SHDoDragDrop.c)
 *     SHInvokeCommandOnDataObject @ 0x1804F5D70 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  HWND *v2; // rdi
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rcx
  IUnknown **v9; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  IUnknown **v11; // rcx
  struct IUnknownVtbl *v12; // rax
  int v13; // eax
  IDataObject *pdata; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 dwEffect; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v17; // [rsp+48h] [rbp-18h] BYREF

  v2 = (HWND *)((char *)this - 328);
  v17 = *a2;
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 328), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v2);
  if ( (int)CDefView::_FireEvent((CDefView *)v2, 204, 0LL) < 0 )
    return 2147500037LL;
  v6 = CDefView::_AttributesFromSelection((CDefView *)v2, 0x27u);
  LODWORD(dwEffect) = v6;
  if ( (v6 & 0x20) != 0
    || (v7 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v2) == 0, LOBYTE(v6) = dwEffect, !v7) )
  {
    LOBYTE(v6) = v6 | 2;
  }
  *((_DWORD *)this + 118) |= 1u;
  v8 = *((_QWORD *)this + 111);
  LODWORD(dwEffect) = v6 & 7;
  *((struct tagPOINT *)this + 45) = *a2;
  (*(void (__fastcall **)(__int64, __int64, char *, __int64, char *))(*(_QWORD *)v8 + 112LL))(
    v8,
    1LL,
    (char *)this + 360,
    2LL,
    (char *)this + 360);
  (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, _QWORD, struct tagPOINT *))(**((_QWORD **)this + 111)
                                                                                        + 112LL))(
    *((_QWORD *)this + 111),
    1LL,
    &v17,
    0LL,
    &v17);
  if ( (int)CDefView::_GetItems((CDefView *)v2, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v2, pdata);
    v9 = (IUnknown **)*((_QWORD *)this + 64);
    if ( v9 )
    {
      lpVtbl = (*v9)[3].lpVtbl;
      if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v9, 0x49u, &dwEffect, (struct _GUID *)pdata);
      else
        ((void (__fastcall *)(IUnknown **, __int64, __int64 *, IDataObject *))lpVtbl)(v9, 73LL, &dwEffect, pdata);
    }
    if ( (int)CDefView::_GetDragHelper((CDefView *)v2, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v15) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 40LL))(v15, 1LL);
      if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(*(_QWORD *)v15 + 32LL))(
             v15,
             *((_QWORD *)this + 39),
             &v17,
             pdata) >= 0
        && SHDoDragDrop(*((HWND *)this + 38), pdata, 0LL, dwEffect, (DWORD *)&dwEffect) == 262400 )
      {
        v11 = (IUnknown **)*((_QWORD *)this + 64);
        if ( v11 )
        {
          v12 = (*v11)[3].lpVtbl;
          if ( v12 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            v13 = CBaseShellFolderViewCB::MessageSFVCB(
                    v11,
                    0x24u,
                    (_QWORD *)(unsigned int)dwEffect,
                    (struct _GUID *)pdata);
          else
            v13 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, IDataObject *))v12)(
                    v11,
                    36LL,
                    (unsigned int)dwEffect,
                    pdata);
        }
        else
        {
          v13 = -2147467263;
        }
        if ( v13
          && (_DWORD)dwEffect == 2
          && (unsigned int)DataObj_GetDWORD(pdata, (unsigned __int16)word_1806BA8EE, 0) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((HWND *)this + 37));
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
  }
  *((_DWORD *)this + 118) &= ~1u;
  CDefView::_ReportDevirtualizationSQMData((__int64)v2, 0);
  return 0LL;
}
