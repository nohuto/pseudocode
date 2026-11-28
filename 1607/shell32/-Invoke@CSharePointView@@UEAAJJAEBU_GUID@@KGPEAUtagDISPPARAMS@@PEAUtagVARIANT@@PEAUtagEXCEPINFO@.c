/*
 * XREFs of ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18045BF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18045D878 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnDocumentComplete@CSharePointView@@AEAAHXZ @ 0x18045D984 (-_OnDocumentComplete@CSharePointView@@AEAAHXZ.c)
 *     ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x18045DA10 (-_OnFocusChange@CSharePointView@@AEAAJH@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18045DAB4 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18045E3F4 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18045E518 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::Invoke(
        CSharePointView *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  int v8; // eax
  HWND v9; // rcx
  VARIANTARG *rgvarg; // rsi
  LONGLONG llVal; // rcx
  OLECHAR *v12; // rbx
  struct tagVARIANT *v13; // r8
  int v14; // edx
  int v15; // edx
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int16 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+4Ah] [rbp-36h]
  __int64 v20; // [rsp+52h] [rbp-2Eh]
  int v21; // [rsp+5Ah] [rbp-26h]
  __int16 v22; // [rsp+5Eh] [rbp-22h]
  __int16 v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+62h] [rbp-1Eh]
  __int64 v25; // [rsp+6Ah] [rbp-16h]
  int v26; // [rsp+72h] [rbp-Eh]
  __int16 v27; // [rsp+76h] [rbp-Ah]

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  switch ( a2 )
  {
    case -2147418112:
      v15 = 0;
      goto LABEL_34;
    case -2147418111:
      v15 = 1;
LABEL_34:
      CSharePointView::_OnFocusChange((CSharePointView *)((char *)this - 8), v15);
      return 0LL;
    case -602:
      CSharePointView::_OnKeyEvent((CSharePointView *)((char *)this - 8), a7);
      return 0LL;
    case -601:
      v13 = a7;
      v14 = 1;
      goto LABEL_30;
    case -600:
      v13 = a7;
      v14 = 0;
LABEL_30:
      CSharePointView::_OnClickEvent((CSharePointView *)((char *)this - 8), v14, v13);
      return 0LL;
    case 250:
      if ( *((_DWORD *)this + 464) || a6->cArgs != 7 )
        return 0LL;
      rgvarg = a6->rgvarg;
      if ( a6->rgvarg[6].vt == 9
        && (**(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))rgvarg[6].llVal)(
             rgvarg[6].llVal,
             &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
             &v17) >= 0 )
      {
        if ( rgvarg[5].vt == 16396 )
        {
          llVal = rgvarg[5].llVal;
          if ( *(_WORD *)llVal == 8 )
          {
            v12 = SysAllocString(*(const OLECHAR **)(llVal + 8));
            if ( v12 )
            {
              v18 = 0;
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0;
              v22 = 0;
              v23 = 3;
              v24 = 0x1000000000000LL;
              v25 = 0LL;
              v26 = 0;
              v27 = 0;
              (*(void (__fastcall **)(__int64, OLECHAR *, __int16 *, __int16 *, __int16 *, __int16 *))(*(_QWORD *)v17 + 88LL))(
                v17,
                v12,
                &v23,
                &v18,
                &v18,
                &v18);
            }
            SysFreeString(v12);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( rgvarg->vt == 16395 )
        *rgvarg->bstrVal = -1;
LABEL_15:
      *((_DWORD *)this + 464) = 0;
      return 0LL;
    case 259:
      CSharePointView::_ShowProgress((CSharePointView *)((char *)this - 8), 0);
      v8 = CSharePointView::_OnDocumentComplete((CSharePointView *)((char *)this - 8));
      v9 = (HWND)*((_QWORD *)this + 228);
      if ( v8 )
      {
        ShowWindow(v9, 5);
        CSharePointView::_SyncDocEvents((CSharePointView *)((char *)this - 8), 1);
      }
      else
      {
        ShowWindow(v9, 0);
      }
      goto LABEL_15;
    case 1023:
      a7->iVal = 0;
      a7->vt = 11;
      break;
  }
  return 0LL;
}
