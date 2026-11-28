/*
 * XREFs of ?OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z @ 0x1800D9408
 * Callers:
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9284 (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::OnTileChangeEvent(
        TileDataLayerListener *this,
        struct ITileInViewChangeEvent *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+30h] [rbp-50h] BYREF
  __int128 v21; // [rsp+38h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21 = 0uLL;
  v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 181LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v18 = 0x42A1E36DF44B2A5BLL;
  v19 = 0xCC1D45FD7315499FuLL;
  v6 = v21 - 0x42A1E36DF44B2A5BLL;
  if ( (_QWORD)v21 == 0x42A1E36DF44B2A5BLL )
    v6 = *((_QWORD *)&v21 + 1) - v19;
  if ( v6 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 187LL;
    goto LABEL_8;
  }
  if ( v20 != 3 )
  {
    if ( v20 != 4 )
      return 0LL;
    v9 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 201LL;
      goto LABEL_14;
    }
    v18 = 0LL;
    v17 = *((_QWORD *)this + 8);
    v22 = v23;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v22, &v18);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v18);
      if ( v15 < 0 )
      {
        v16 = 204LL;
        goto LABEL_27;
      }
LABEL_28:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
      return 0LL;
    }
    v12 = 203LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
    return v10;
  }
  v9 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v22);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v13 = *((_QWORD *)this + 8);
    v23 = v22;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v23, &v18);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), v18);
      if ( v15 < 0 )
      {
        v16 = 196LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
    v12 = 193LL;
    goto LABEL_16;
  }
  v11 = 191LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
