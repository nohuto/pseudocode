/*
 * XREFs of ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180551B80
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18011F3D0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180557970 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18011D3D8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18011E8FC (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180544DF4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180545298 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805462C4 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180550ED8 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z @ 0x180551398 (-_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x180551924 (-_OnKey@CMenuToolbarBase@@IEAAHHII@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x180552558 (-_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x1805526FC (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x180552DFC (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnNotify(CMenuToolbarBase *this, struct tagNMHDR *a2)
{
  struct CMBMsgFilter *MessageFilter; // rbp
  const struct _GUID *v5; // r8
  __int64 v6; // rcx
  UINT code; // eax
  WPARAM hwndFrom_low; // rsi
  UINT v11; // ebx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v13 = 0LL;
  MessageFilter = GetMessageFilter();
  if ( a2->code == -22 )
  {
    CMenuToolbarBase::_RefreshTheme(this);
LABEL_7:
    v6 = v13;
    goto LABEL_8;
  }
  if ( a2->code != -12
    || *(char *)(*((_QWORD *)this + 5) + 304LL) < 0
    && !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64, __int64 *, struct tagNMHDR *))(*(_QWORD *)this + 96LL))(
          this,
          LODWORD(a2[2].idFrom),
          50LL,
          &v13,
          a2) )
  {
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 296LL))(this, a2);
  v13 = v6;
LABEL_8:
  if ( v6 || (*((_BYTE *)MessageFilter + 520) & 0x10) != 0 )
  {
    code = a2->code;
    if ( code <= 0xFFFFFD3A )
    {
      if ( code == -710 )
        return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 320LL))(this, a2);
      if ( code != -727 )
      {
        switch ( code )
        {
          case 0xFFFFFD2A:
            return CMenuToolbarBase::_OnWrapAccelerator(this, (struct tagNMTBWRAPACCELERATOR *)a2);
          case 0xFFFFFD2B:
            return CMenuToolbarBase::_OnDupAccelerator(this, (struct tagNMTBDUPACCELERATOR *)a2);
          case 0xFFFFFD2C:
            return CMenuToolbarBase::_OnWrapHotItem(this, (const struct tagNMTBWRAPHOTITEM *)a2);
          case 0xFFFFFD31:
            if ( (*((_DWORD *)this + 12) & 0x4000) != 0 )
              return v6;
            if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, HWND, _QWORD))(*(_QWORD *)this + 280LL))(
                    this,
                    HIDWORD(a2[1].idFrom),
                    a2[1].hwndFrom,
                    LODWORD(a2[1].idFrom)) )
              return 1LL;
            break;
          case 0xFFFFFD32:
            if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, WCHAR *, __int64))(*(_QWORD *)this + 280LL))(
                    this,
                    HIDWORD(a2[1].idFrom),
                    pwszSrc,
                    260LL) )
            {
              SHUnicodeToAnsi(pwszSrc, (PSTR)a2[1].hwndFrom, a2[1].idFrom);
              return 1LL;
            }
            break;
          case 0xFFFFFD37:
            return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 304LL))(
                     this,
                     a2);
          default:
            return v6;
        }
        a2[1].hwndFrom = 0LL;
      }
      return 1LL;
    }
    switch ( code )
    {
      case 0xFFFFFFEC:
        v12 = *((_DWORD *)this + 15);
        if ( LODWORD(a2[1].hwndFrom) == v12 && v12 != -1 )
        {
          KillTimer(*((HWND *)this + 2), 0x8003uLL);
          *((_DWORD *)this + 30) |= 0x800u;
          v6 = v13;
        }
        *((_DWORD *)this + 19) = a2[1].hwndFrom;
        return v6;
      case 0xFFFFFFEE:
        if ( LODWORD(a2[1].hwndFrom) == 32 )
          return 1LL;
        if ( LODWORD(a2[1].idFrom) != -1 || (*(_BYTE *)(*((_QWORD *)this + 5) + 338LL) & 1) != 0 )
          return v6;
        CMenuBand::_CancelMode(*((struct IUnknown ***)this + 5), 1u, v5);
        break;
      case 0xFFFFFFF0:
        CMBMsgFilter::RetakeCapture(MessageFilter);
        break;
      case 0xFFFFFFF1:
        return (int)CMenuToolbarBase::_OnKey(this, 4294966586LL, (int)a2[1].hwndFrom);
      case 0xFFFFFFFB:
        KillTimer(*((HWND *)this + 2), 0x8003uLL);
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        break;
      case 0xFFFFFFFE:
        hwndFrom_low = SLODWORD(a2[1].hwndFrom);
        *((_DWORD *)this + 30) &= ~0x800u;
        if ( (_DWORD)hwndFrom_low == -1 )
        {
          CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 2u);
          CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
        }
        else if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 15) )
        {
          CMBMsgFilter::RetakeCapture(MessageFilter);
          (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
            this,
            *((unsigned int *)this + 15),
            25LL);
          if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
          {
            SendMessageW(*((HWND *)this + 2), 0x449u, 1uLL, 0LL);
            (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
            SendMessageW(*((HWND *)this + 2), 0x449u, 0LL, 0LL);
            SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          }
          else
          {
            (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
          }
          *((_DWORD *)this + 30) |= 0x40u;
          CMenuToolbarBase::_SetTimer(this, 32774);
        }
        else
        {
          if ( (*((_BYTE *)this + 120) & 8) != 0 || (_DWORD)hwndFrom_low != *((_DWORD *)this + 19) )
            goto LABEL_62;
          CMBMsgFilter::RetakeCapture(MessageFilter);
          if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)hwndFrom_low) & 8) != 0 )
          {
            if ( *((_DWORD *)this + 20) )
            {
              if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 18) )
              {
                v11 = GetTickCount() - *((_DWORD *)this + 20);
                if ( v11 < GetDoubleClickTime() )
                {
                  PostMessageW(*((HWND *)this + 2), g_nMBExecute, hwndFrom_low, 0LL);
                  *((_DWORD *)this + 30) |= 0x40u;
                }
              }
              *((_DWORD *)this + 18) = 0;
              *((_DWORD *)this + 20) = 0;
            }
            else
            {
              *((_DWORD *)this + 20) = GetTickCount();
              *((_DWORD *)this + 18) = hwndFrom_low;
            }
          }
          if ( (*((_BYTE *)this + 120) & 0x40) == 0 )
            CMenuToolbarBase::_DropDownOrExec(this, hwndFrom_low, 0);
          *((_DWORD *)this + 30) &= ~0x40u;
        }
        v6 = 1LL;
LABEL_62:
        *((_DWORD *)this + 19) = -1;
        return v6;
      default:
        return v6;
    }
    return v13;
  }
  return a2->code == -713 && (*(_BYTE *)(*((_QWORD *)this + 5) + 336LL) & 2) != 0;
}
