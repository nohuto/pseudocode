/*
 * XREFs of ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x1805691C0
 * Callers:
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x1800EF260 (-GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_EnsurePinnedToStart(CAppResolver *this, const unsigned __int16 *a2)
{
  int TileDataLayerTranslator; // eax
  unsigned int v5; // ebx
  struct IWin32TileDataLayerTranslator *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  HRESULT v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v16; // [rsp+30h] [rbp-9h] BYREF
  __int64 v17; // [rsp+40h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+50h] [rbp+17h] BYREF
  struct IWin32TileDataLayerTranslator *v20; // [rsp+58h] [rbp+1Fh] BYREF
  __int128 v21; // [rsp+60h] [rbp+27h] BYREF
  __int128 v22; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  TileDataLayerTranslator = CAppResolver::GetTileDataLayerTranslator((CAppResolver *)((char *)this + 56), &v20);
  v5 = TileDataLayerTranslator;
  if ( TileDataLayerTranslator >= 0 )
  {
    v19 = 0LL;
    v6 = v20;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v19);
    v7 = (*(__int64 (__fastcall **)(struct IWin32TileDataLayerTranslator *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           a2,
           &v19);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1511LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v7);
LABEL_26:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v19);
      goto LABEL_27;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 32LL))(v19, &v22);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1513LL;
      goto LABEL_7;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
    v9 = CoCreateInstance(
           &GUID_ef54ca1a_1d2c_a774_27fa_d51e5a0bd755,
           0LL,
           3u,
           &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a,
           &ppv);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EB,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
      goto LABEL_26;
    }
    v17 = 0LL;
    v10 = *(_QWORD *)ppv;
    v21 = *(_OWORD *)&VIEW_START;
    v16 = v22;
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int64 *))(v10 + 24))(ppv, &v16, &v21, &v17);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1517LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11);
      v13 = v17;
      goto LABEL_23;
    }
    v13 = v17;
    if ( v17 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 24LL))(v17, &v21);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 1521LL;
        goto LABEL_20;
      }
      v14 = v21 - c_VerbIdStartPin;
      if ( (_QWORD)v21 == c_VerbIdStartPin )
        v14 = *((_QWORD *)&v21 + 1) - 0x60B7883C005201BBLL;
      v13 = v17;
      if ( !v14 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 1525LL;
          goto LABEL_20;
        }
        v13 = v17;
      }
    }
    v5 = -2147467260;
LABEL_23:
    if ( v13 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E5,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)TileDataLayerTranslator);
LABEL_27:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return v5;
}
