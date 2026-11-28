/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18042F080
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_20 @ 0x18042E9E8 (BindCtx_AddObjectParam_20.c)
 */

__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  CDummyUnknown *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  void *v15; // rcx
  int v16; // eax
  unsigned __int16 *v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  int v20[2]; // [rsp+20h] [rbp-E0h]
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  _BYTE v28[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 < 0 )
    goto LABEL_4;
  v26 = 0;
  v27 = 0;
  pv = (LPVOID)16;
  v5 = ((__int64 (__fastcall *)(LPBC, LPVOID *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pv);
  if ( v5 >= 0 )
  {
    v11 = BindCtx_AddObjectParam_20((__int64)ppbc, v6, v7);
    v5 = v11;
    if ( v11 < 0 )
    {
      v8 = (unsigned int)v11;
      v9 = 926LL;
      goto LABEL_5;
    }
    v22 = 0LL;
    v12 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v13 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            ppbc,
            &BHID_SFUIObject,
            &GUID_000214fa_0000_0000_c000_000000000046,
            &v22);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 929LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (const char *)(unsigned int)v13);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      goto LABEL_6;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v22 + 24LL))(
            v22,
            2LL,
            v28,
            260LL,
            &v24,
            v23);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 934LL;
      goto LABEL_13;
    }
    if ( (v23[0] & 8) != 0 )
    {
      v5 = -2147467263;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A8,
        (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (const char *)0x80004001LL);
      goto LABEL_23;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v16 = _AllocArray<unsigned short,CTCoAllocPolicy>(v15, 1u, 0x118uLL, &pv);
    v17 = (unsigned __int16 *)pv;
    v5 = v16;
    if ( v16 >= 0 )
    {
      v20[0] = v24;
      v16 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v28, *(_QWORD *)v20);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v19 = v17;
        v17 = 0LL;
        v5 = 0;
        *a3 = v19;
        goto LABEL_22;
      }
      v18 = 941LL;
    }
    else
    {
      v18 = 940LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v16);
LABEL_22:
    CoTaskMemFree(v17);
    goto LABEL_23;
  }
  SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
LABEL_4:
  v8 = (unsigned int)v5;
  v9 = 925LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
    (const char *)v8);
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v5;
}
