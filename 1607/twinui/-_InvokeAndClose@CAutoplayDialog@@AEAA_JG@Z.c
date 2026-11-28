/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1802E8AEC
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1802E7160 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1802E24B0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1802E2C20 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1802E9CC8 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1802EA780 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1802EAC2C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1802EAFA8 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this)
{
  int v2; // esi
  PCWSTR *v3; // rdi
  struct IAutoplayHandler *v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  const WCHAR *v7; // r8
  struct IAutoplayHandler *v8; // rcx
  __int64 v9; // rdx
  _WORD *v10; // rax
  const WCHAR *v11; // r8
  const WCHAR *v12; // r8
  _BOOL8 v13; // rbx
  struct IAutoplayHandler *ppv; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  *((_DWORD *)this + 100) = 1;
  v3 = (PCWSTR *)((char *)this + 344);
  v4 = 0LL;
  ppv = 0LL;
  if ( !*v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( (int)CAutoPlayHandlerChooser::GetSelectedHandler(this, &ppv) < 0 )
      goto LABEL_54;
    v2 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)ppv + 32LL))(ppv, v3);
    if ( v2 < 0 )
      goto LABEL_54;
    v4 = ppv;
  }
  if ( !*((_QWORD *)this + 55) )
  {
    if ( *((_QWORD *)this + 42) )
    {
      v5 = *((_QWORD *)this + 52);
      if ( v5 )
      {
        v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
        (*(void (__fastcall **)(__int64, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v5 + 104LL))(v5, 0LL, *v3, v6);
        if ( *((_DWORD *)this + 74) )
        {
          v7 = *v3;
        }
        else
        {
          if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
            goto LABEL_18;
          v7 = L"MSPromptEachTime";
        }
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          v7,
          v6);
      }
LABEL_18:
      if ( !StrCmpW(*v3, L"MSTakeNoAction") )
        goto LABEL_54;
      v8 = ppv;
      if ( !ppv )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
               (LPVOID *)&ppv) < 0
          || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v3) < 0 )
        {
          goto LABEL_54;
        }
        v8 = ppv;
      }
      v9 = *((_QWORD *)this + 42);
      goto LABEL_38;
    }
    v10 = (_WORD *)*((_QWORD *)this + 54);
    if ( v10 && *v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        0LL,
        *v3);
      if ( *((_DWORD *)this + 74) )
      {
        v11 = *v3;
      }
      else
      {
        if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
          goto LABEL_32;
        v11 = L"MSPromptEachTime";
      }
      (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        1LL,
        v11);
LABEL_32:
      if ( !StrCmpW(*v3, L"MSTakeNoAction") )
        goto LABEL_54;
      v8 = ppv;
      if ( !ppv )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
               (LPVOID *)&ppv) < 0
          || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v3) < 0 )
        {
          goto LABEL_54;
        }
        v8 = ppv;
      }
      v9 = *((_QWORD *)this + 54);
LABEL_38:
      (*(void (__fastcall **)(struct IAutoplayHandler *, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 192LL))(
        v8,
        v9,
        *((unsigned int *)this + 88),
        *((unsigned int *)this + 83));
      goto LABEL_54;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      0LL,
      *v3);
    if ( *((_DWORD *)this + 74) )
    {
      v12 = *v3;
    }
    else
    {
      if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
      {
LABEL_45:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
        if ( !StrCmpW(*v3, L"MSTakeNoAction") )
          goto LABEL_54;
        if ( !ppv )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                 (LPVOID *)&ppv) < 0
            || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v3) < 0 )
          {
            goto LABEL_54;
          }
          v2 = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv);
        }
        if ( v2 < 0 )
          goto LABEL_54;
        if ( !*((_DWORD *)this + 83) )
          CAutoplayDialog::_UpdateConsent(this, ppv);
        goto LABEL_53;
      }
      v12 = L"MSPromptEachTime";
    }
    (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      1LL,
      v12);
    goto LABEL_45;
  }
  if ( (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v4 + 128LL))(v4, *((_QWORD *)this + 2)) >= 0
    && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 136LL))(ppv, *((_QWORD *)this + 55)) >= 0
    && (*(int (__fastcall **)(struct IAutoplayHandler *, char *))(*(_QWORD *)ppv + 144LL))(ppv, (char *)this + 112) >= 0 )
  {
LABEL_53:
    (*(void (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 184LL))(ppv, *((_QWORD *)this + 28));
  }
LABEL_54:
  CAutoplayDialog::_ReportSqm(this, ppv);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v13 = CAutoPlayHandlerChooser::OnCancel(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v13;
}
