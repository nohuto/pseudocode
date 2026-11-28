/*
 * XREFs of ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18051D03C
 * Callers:
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18051DBB0 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x18051CD54 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18051CDF0 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x18051CEC8 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18051E750 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051ED98 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

int __fastcall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  HRESULT Service; // edi
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // r12
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int VariantFromChildIndex; // ebx
  int v18; // esi
  int v19; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  HWND *v21; // r15
  HWND v22; // rcx
  int ButtonCmd; // eax
  HWND *v24; // r15
  int v25; // eax
  LONG lVal; // edx
  _QWORD *v27; // rbx
  HWND v28; // rcx
  unsigned int v29; // eax
  IRecordInfo *pRecInfo; // xmm1_8
  struct IUnknownVtbl *v31; // rax
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  struct CMenuToolbarBase *v34; // [rsp+48h] [rbp-B8h] BYREF
  struct tagVARIANT v35; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v36; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v40[4]; // [rsp+A0h] [rbp-60h] BYREF
  struct tagVARIANT v41; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v42[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v43[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  _BYTE v44[8]; // [rsp+D8h] [rbp-28h] BYREF
  int lParam; // [rsp+E0h] [rbp-20h] BYREF
  int lParam_4; // [rsp+E4h] [rbp-1Ch] BYREF
  char v47; // [rsp+F0h] [rbp-10h]
  char v48; // [rsp+F1h] [rbp-Fh]

  Service = 1;
  memset_0(&lParam_4, 0, 0x2CuLL);
  lParam = 48;
  a4->vt = 9;
  p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&a4->llVal;
  v33 = 0;
  a4->llVal = 0LL;
  CAccessible::_GetChildFromVariant(this, a3, 0LL, &v33);
  (*(void (__fastcall **)(_QWORD, _DWORD *, _BYTE *, _BYTE *, _BYTE *))(**((_QWORD **)this + 11) + 56LL))(
    *((_QWORD *)this + 11),
    v40,
    v44,
    v43,
    v42);
  if ( !v40[0] && (unsigned int)(a2 - 1) <= 3 )
    a2 = dword_180656EA8[a2 - 1];
  v10 = a2 - 1;
  if ( !v10 )
  {
LABEL_22:
    v18 = v33;
    do
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, --v18, &v41);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &v41, &v34, &v33);
        if ( VariantFromChildIndex >= 0 )
        {
          v19 = v33;
          if ( !v33 )
          {
            VariantFromChildIndex = 1;
            if ( (*(int (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                   *((_QWORD *)this + 11),
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &punk) >= 0 )
            {
              if ( IUnknown_QueryService(
                     punk,
                     (const GUID *const)&SID_SMenuBandParent,
                     &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
                     &ppvOut) >= 0 )
              {
                memset(&v41, 0, sizeof(v41));
                if ( (*(int (__fastcall **)(void *, GUID *, _QWORD, _QWORD, _QWORD, struct tagVARIANT *))(*(_QWORD *)ppvOut + 32LL))(
                       ppvOut,
                       &CLSID_MenuBand,
                       (unsigned int)(v19 + 10),
                       0LL,
                       0LL,
                       &v41) >= 0
                  && !v41.iVal
                  && IUnknown_QueryService(
                       punk,
                       (const GUID *const)&SID_SMenuBandParent,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (void **)&v36) >= 0 )
                {
                  *(_DWORD *)&pvarg.vt = 3;
                  memset(&pvarg.decVal.Hi32, 0, 20);
                  VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *))v36->lpVtbl[6].QueryInterface)(
                                            v36,
                                            &pvarg);
                  if ( VariantFromChildIndex >= 0 )
                  {
                    lpVtbl = v36->lpVtbl;
                    v35 = pvarg;
                    VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, struct tagVARIANT *, $4788C65E8BCF85560A40CBE38C5D21EC *))lpVtbl[3].QueryInterface)(
                                              v36,
                                              &v35,
                                              p_llVal);
                  }
                  VariantClear(&pvarg);
                  ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
          v21 = (HWND *)v34;
          lParam_4 = 12;
          v22 = (HWND)*((_QWORD *)v34 + 2);
          if ( v22 )
          {
            ButtonCmd = GetButtonCmd(v22, v19);
            SendMessageW(v21[2], 0x43Fu, ButtonCmd, (LPARAM)&lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v21 + 2))(v21);
          if ( (v47 & 8) == 0 && (v48 & 1) == 0 )
            break;
        }
      }
    }
    while ( VariantFromChildIndex >= 0 );
LABEL_67:
    if ( VariantFromChildIndex < 0 || VariantFromChildIndex == 1 )
      return VariantFromChildIndex;
    return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v18, (struct IDispatch **)p_llVal);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_41:
    v18 = v33;
    do
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, ++v18, &v35);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &v35, (struct CMenuToolbarBase **)&ppvOut, &v33);
        if ( VariantFromChildIndex >= 0 )
        {
          v24 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            lParam_4 = 12;
            v25 = GetButtonCmd(*((HWND *)ppvOut + 2), v33);
            SendMessageW(v24[2], 0x43Fu, v25, (LPARAM)&lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v24 + 2))(v24);
          if ( (v47 & 8) == 0 && (v48 & 1) == 0 )
            break;
        }
      }
    }
    while ( VariantFromChildIndex >= 0 );
    goto LABEL_67;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    a4->vt = 9;
    return CAccessible::get_accParent(this, &a4->pdispVal);
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
            return -2147024809;
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
            goto LABEL_14;
          v18 = -1;
        }
        else
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
LABEL_14:
            a4->vt = 0;
            p_llVal->llVal = 0LL;
            return 1;
          }
          v18 = 0;
        }
        return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v18, (struct IDispatch **)p_llVal);
      }
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (*((_DWORD *)this + 32) & 0xE) == 4
        && (int)IUnknown_QueryServiceExec(
                  *((_QWORD *)this + 11),
                  &SID_SMenuBandParent,
                  &CLSID_MenuBand,
                  10LL,
                  0,
                  0LL,
                  &pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return 1;
      }
      goto LABEL_22;
    }
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (*((_DWORD *)this + 32) & 0xE) == 4
      && (int)IUnknown_QueryServiceExec(
                *((_QWORD *)this + 11),
                &SID_SMenuBandParent,
                &CLSID_MenuBand,
                10LL,
                0,
                0LL,
                &pvarg) >= 0
      && pvarg.iVal == -1 )
    {
      return 1;
    }
    goto LABEL_41;
  }
  lVal = a3->lVal;
  if ( lVal >= 0 )
    v27 = (_QWORD *)*((_QWORD *)this + 9);
  else
    v27 = (_QWORD *)*((_QWORD *)this + 10);
  v28 = (HWND)v27[2];
  if ( !v28 )
    return -2147467259;
  v29 = GetButtonCmd(v28, (lVal & 0x7FFFFFFFu) - 1);
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v27 + 120LL))(v27, v29) & 8) != 0 )
  {
    Service = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, IUnknown **))(**((_QWORD **)this + 11)
                                                                                          + 72LL))(
                *((_QWORD *)this + 11),
                a3,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &v36);
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(
                  v36,
                  (const GUID *const)&SID_SMenuBandChild,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  (void **)&punk);
      if ( Service >= 0 )
      {
        pRecInfo = a3->pRecInfo;
        *(_OWORD *)&v41.vt = *(_OWORD *)&a3->vt;
        v31 = punk->lpVtbl;
        v41.pRecInfo = pRecInfo;
        Service = ((__int64 (__fastcall *)(IUnknown *, __int64, struct tagVARIANT *, struct tagVARIANT *))v31[7].Release)(
                    punk,
                    7LL,
                    &v41,
                    a4);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
    }
  }
  return Service;
}
