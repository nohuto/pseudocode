/*
 * XREFs of ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x180356DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x180356FD8 (-BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180357F04 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 */

__int64 __fastcall CLocalCopyHelper::BindToHandlerOverStream(
        CLocalCopyHelper *this,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        struct IStream **a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT RemoteStream; // ebx
  __int64 v11; // r8
  PWSTR v12; // rcx
  struct IStream *v13; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR value; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  ppbc = 0LL;
  *a6 = 0LL;
  RemoteStream = CreateBindCtx(0, &ppbc);
  if ( RemoteStream >= 0 )
  {
    pstm = 0LL;
    RemoteStream = CLocalCopyHelper::_GetRemoteStream((char *)this - 8, 0LL, v11, ppbc, &pstm, v20);
    if ( RemoteStream >= 0 )
    {
      IStream_Reset(pstm);
      RemoteStream = (*(__int64 (__fastcall **)(_QWORD, struct IBindCtx *, const struct _GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 24LL))(
                       *((_QWORD *)this + 3),
                       a2,
                       a3,
                       a5,
                       a6);
      if ( RemoteStream == -2147467262 )
      {
        value = 0LL;
        RemoteStream = -2147467262;
        propBag = 0LL;
        if ( ppbc
          && ((int (__fastcall *)(LPBC, const unsigned __int16 *, __int64 *))ppbc->lpVtbl->GetObjectParam)(
               ppbc,
               L"SHBindCtxPropertyBag",
               &v16) >= 0 )
        {
          RemoteStream = (**(__int64 (__fastcall ***)(__int64, GUID *, IPropertyBag **))v16)(
                           v16,
                           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                           &propBag);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        if ( RemoteStream >= 0 )
        {
          RemoteStream = PSPropertyBag_ReadStrAlloc(propBag, L"MimeType", &value);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          if ( RemoteStream >= 0 )
          {
            if ( (unsigned int)MIME_GetExtensionW(value, v21, 260LL) )
              RemoteStream = BindToHandlerWithExtensionAndStream(v21, pstm, a2, a3, a5, a6);
            else
              RemoteStream = -2147467259;
          }
        }
        v12 = value;
        value = 0LL;
        CoTaskMemFree(v12);
      }
      if ( RemoteStream >= 0 )
      {
        v13 = pstm;
        pstm = 0LL;
        *a4 = v13;
      }
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&pstm);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppbc);
  return (unsigned int)RemoteStream;
}
