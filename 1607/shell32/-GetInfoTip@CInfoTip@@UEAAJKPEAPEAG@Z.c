/*
 * XREFs of ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180157860
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180157AA4 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180157D9C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoTip::GetInfoTip(WCHAR *this, char a2, char **a3)
{
  const WCHAR *v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT PropertyDescriptionListAndStore; // ebx
  const unsigned __int16 *v10; // r8
  LPVOID v11; // rsi
  HRESULT v12; // eax
  unsigned int v13; // edi
  struct IPropertyStore *v14; // r14
  int v15; // edx
  void *v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-E0h]
  struct IPropertyStore *v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+80h] [rbp-80h] BYREF

  v3 = this + 110;
  *a3 = 0LL;
  pszOutBuf[0] = 0;
  if ( StrCmpNICW(this + 110, L"prop:", 5) )
  {
    PropertyDescriptionListAndStore = SHLoadIndirectString(v3, pszOutBuf, 0x400u, 0LL);
  }
  else
  {
    PropertyDescriptionListAndStore = CInfoTip::_GetPropertyDescriptionListAndStore(
                                        (CInfoTip *)this,
                                        (struct IPropertyDescriptionList **)&pv,
                                        &v20);
    if ( PropertyDescriptionListAndStore >= 0 )
    {
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 6);
      if ( v10 )
        _AppendTipText(pszOutBuf, v7, v10, (a2 & 0x10) != 0);
      v11 = pv;
      v12 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v22);
      v13 = 0;
      v14 = v20;
      for ( PropertyDescriptionListAndStore = v12; v13 < v22; ++v13 )
      {
        PropertyDescriptionListAndStore = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v11 + 32LL))(
                                            v11,
                                            v13,
                                            &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                            &v20);
        if ( PropertyDescriptionListAndStore >= 0 )
        {
          if ( ((int (__fastcall *)(struct IPropertyStore *, _BYTE *))v20->lpVtbl->GetCount)(v20, v24) >= 0 )
          {
            memset(&pvar, 0, sizeof(pvar));
            if ( ((int (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))v14->lpVtbl->GetValue)(
                   v14,
                   v24,
                   &pvar) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyStore *, PROPVARIANT *, __int64, LPVOID *))v20->lpVtbl[2].SetValue)(
                     v20,
                     &pvar,
                     1LL,
                     &pv) >= 0 )
              {
                v16 = pv;
                if ( *(_WORD *)pv )
                {
                  _AppendTipText(pszOutBuf, v15, (const unsigned __int16 *)pv, (a2 & 0x10) != 0);
                  v16 = pv;
                }
                CoTaskMemFree(v16);
              }
              PropVariantClear(&pvar);
            }
          }
          ((void (__fastcall *)(struct IPropertyStore *))v20->lpVtbl->Release)(v20);
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      ((void (__fastcall *)(struct IPropertyStore *))v14->lpVtbl->Release)(v14);
    }
  }
  if ( pszOutBuf[0] )
  {
    if ( PropertyDescriptionListAndStore >= 0 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( pszOutBuf[v17] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v17, v19, a3);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)PropertyDescriptionListAndStore;
}
