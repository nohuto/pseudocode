/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084E0C (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180088A6C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHDoDragDrop @ 0x18026AB30 (SHDoDragDrop.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1802ABAB8 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802B3DF0 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802B4B34 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B64D8 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1802B8AC4 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1802BB0AC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1802BC55C (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802BC5E8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     SHInvokeCommandOnDataObject @ 0x1804F8898 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  HWND *v2; // r15
  unsigned int v6; // eax
  bool v7; // zf
  __int64 v8; // rdi
  IDataObject *v9; // rbx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  int v15; // eax
  int v16; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  void *v18; // [rsp+40h] [rbp-20h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *dwEffect; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v20; // [rsp+50h] [rbp-10h] BYREF

  v2 = (HWND *)((char *)this - 328);
  v20 = *a2;
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 328), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v2);
  if ( (int)CDefView::_FireEvent((CDefView *)v2, 204, 0LL) < 0 )
    return 2147500037LL;
  v6 = CDefView::_AttributesFromSelection((CDefView *)v2, 0x27u);
  LODWORD(dwEffect) = v6;
  if ( (v6 & 0x20) != 0
    || (v7 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v2) == 0, LOBYTE(v6) = (_BYTE)dwEffect, !v7) )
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
    &v20,
    0LL,
    &v20);
  if ( (int)CDefView::_GetItems((CDefView *)v2, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    v9 = pdata;
    if ( (unsigned int)CDefView::_ZoneCheck((CDefView *)v2, 0x203u, 0x180Du) )
    {
      v16 = 6157;
      UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
      DataObj_SetBlob(v9, UntrustedDragDropClipboardFormat, &v16, 4LL);
    }
    v11 = *((_QWORD *)this + 64);
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v11 + 24LL);
      if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0x49u, &dwEffect, (unsigned __int16 *)pdata);
      else
        v12(*((IUnknown ***)this + 64), 73u, &dwEffect, (unsigned __int16 *)pdata);
    }
    if ( (int)CDefView::_GetDragHelper((CDefView *)v2, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v18) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 40LL))(v18, 1LL);
      if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(*(_QWORD *)v18 + 32LL))(
             v18,
             *((_QWORD *)this + 39),
             &v20,
             pdata) >= 0
        && SHDoDragDrop(*((HWND *)this + 38), pdata, 0LL, (DWORD)dwEffect, (DWORD *)&dwEffect) == 262400 )
      {
        v13 = *((_QWORD *)this + 64);
        if ( v13 )
        {
          v14 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v13 + 24LL);
          if ( v14 == CBaseShellFolderViewCB::MessageSFVCB )
            v15 = CBaseShellFolderViewCB::MessageSFVCB(
                    *((IUnknown ***)this + 64),
                    0x24u,
                    (const struct _ITEMIDLIST_ABSOLUTE **)(unsigned int)dwEffect,
                    (unsigned __int16 *)pdata);
          else
            v15 = v14(
                    *((IUnknown ***)this + 64),
                    36u,
                    (const struct _ITEMIDLIST_ABSOLUTE **)(unsigned int)dwEffect,
                    (unsigned __int16 *)pdata);
        }
        else
        {
          v15 = -2147467263;
        }
        if ( v15
          && (_DWORD)dwEffect == 2
          && (unsigned int)DataObj_GetDWORD(pdata, (unsigned __int16)word_180707A3E, 0LL) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((LPCWSTR *)this + 37));
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
  }
  *((_DWORD *)this + 118) &= ~1u;
  CDefView::_ReportDevirtualizationSQMData(v2, 0LL);
  return 0LL;
}
