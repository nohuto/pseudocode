/*
 * XREFs of ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x1803D0020
 * Callers:
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1803D1EC4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CF2BC (--$As@UIHTMLElement@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIHTMLEle.c)
 *     ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CF2F8 (--$As@UIHTMLElementCollection@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 */

__int64 __fastcall CSharePointView::SetFocusOnRow(CSharePointView *this, struct IHTMLElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  LONG v8; // ecx
  __int64 v9; // rbx
  IRecordInfo *pRecInfo; // xmm1_8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-89h] BYREF
  VARIANTARG v23; // [rsp+40h] [rbp-79h] BYREF
  VARIANTARG v24; // [rsp+60h] [rbp-59h] BYREF
  __int64 v25; // [rsp+80h] [rbp-39h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-31h] BYREF
  __int64 v27; // [rsp+90h] [rbp-29h] BYREF
  __int64 v28; // [rsp+98h] [rbp-21h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-19h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-11h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp-9h] BYREF
  VARIANTARG v32; // [rsp+B8h] [rbp-1h] BYREF
  int v33; // [rsp+D0h] [rbp+17h] BYREF
  int v34; // [rsp+D4h] [rbp+1Bh] BYREF
  VARIANTARG pvarg; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v4 = ((__int64 (__fastcall *)(struct IHTMLElement *, __int64 *))a2->lpVtbl->get_children)(a2, &v28);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v27 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v28, &v27);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 860LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\shareptview.cpp",
        (const char *)(unsigned int)v6);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_54;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 72LL))(v27, &v33);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 863LL;
      goto LABEL_7;
    }
    if ( v33 > 0 )
    {
      v8 = v33 - 1;
      v9 = v27;
      if ( *((_DWORD *)this + 471) < v33 - 1 )
        v8 = *((_DWORD *)this + 471);
      v23.pRecInfo = pvarg.pRecInfo;
      pvarg.lVal = 0;
      pRecInfo = v32.pRecInfo;
      v25 = 0LL;
      *((_DWORD *)this + 471) = v8;
      v32.lVal = v8;
      pvarg.vt = 3;
      v32.vt = 3;
      v24.pRecInfo = pRecInfo;
      *(_OWORD *)&v23.vt = *(_OWORD *)&pvarg.vt;
      *(_OWORD *)&v24.vt = *(_OWORD *)&v32.vt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      if ( (*(int (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 *))(*(_QWORD *)v9 + 88LL))(
             v9,
             &v24,
             &v23,
             &v25) >= 0
        && v25 )
      {
        v26 = 0LL;
        v11 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v25, (__int64 *)&v26);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 876LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v12,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v11);
LABEL_41:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
          if ( v32.vt == 4095 )
            v32.vt = 8;
          VariantClear(&v32);
          goto LABEL_53;
        }
        v13 = (__int64)v26;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 736LL))(v13, &v28);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 879LL;
          goto LABEL_24;
        }
        v11 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v28, &v27);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 880LL;
          goto LABEL_24;
        }
        v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 72LL))(v27, &v34);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 882LL;
          goto LABEL_24;
        }
        if ( v34 > 1 )
        {
          v32.lVal = 0;
          v14 = v27;
          v24 = pvarg;
          v32.vt = 3;
          v23 = v32;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          v11 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 *))(*(_QWORD *)v14 + 88LL))(
                  v14,
                  &v23,
                  &v24,
                  &v25);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 886LL;
            goto LABEL_24;
          }
          v29 = 0LL;
          v15 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v25, (__int64 *)&v29);
          v5 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x379,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v15);
LABEL_29:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
            goto LABEL_41;
          }
          bstrString = 0LL;
          v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), BSTR *))(*v29)[14])(
                  v29,
                  &bstrString);
          v5 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x37C,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v16);
            SysFreeString(bstrString);
            goto LABEL_29;
          }
          if ( !_wcsicmp(bstrString, L"A") )
          {
            v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
            v18 = v29;
            if ( v26 != v29 )
            {
              if ( v29 )
              {
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v29)[1])(v29);
                v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
              }
              v22 = v17;
              v26 = v18;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
            }
          }
          SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        }
        v30 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
        v19 = (**v26)(v26, &GUID_3050f434_98b5_11cf_bb82_00aa00bdce0b, &v30);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 902LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v20,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          goto LABEL_41;
        }
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 400LL))(v30);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 903LL;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( v32.vt == 4095 )
        v32.vt = 8;
      VariantClear(&v32);
    }
    v5 = 0;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x35A,
    (__int64)"shell\\shell32\\shareptview.cpp",
    (const char *)(unsigned int)v4);
LABEL_54:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  return v5;
}
