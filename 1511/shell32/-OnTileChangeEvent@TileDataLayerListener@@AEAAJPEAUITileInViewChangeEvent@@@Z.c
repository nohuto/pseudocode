/*
 * XREFs of ?OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z @ 0x1800E748C
 * Callers:
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E7064 (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerListener::OnTileChangeEvent(
        TileDataLayerListener *this,
        struct ITileInViewChangeEvent *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+38h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = 0uLL;
  v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 182LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v4,
      v14);
    return v5;
  }
  v14 = 0x42A1E36DF44B2A5BLL;
  v15 = 0xCC1D45FD7315499FuLL;
  if ( (_QWORD)v17 == 0x42A1E36DF44B2A5BLL && *((_QWORD *)&v17 + 1) == v15 )
  {
    v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v16);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 188LL;
      goto LABEL_3;
    }
    if ( v16 == 3 )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 192LL;
        goto LABEL_3;
      }
      v14 = 0LL;
      v8 = *((_QWORD *)this + 8);
      v19 = v18;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v19, &v14);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 194LL;
LABEL_14:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v9,
          v14);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
        return v5;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), v14);
      if ( v11 >= 0 )
        goto LABEL_25;
      v12 = 197LL;
LABEL_24:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v11,
        v14);
LABEL_25:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      return 0LL;
    }
    if ( v16 == 4 )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITileInViewChangeEvent *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 202LL;
        goto LABEL_3;
      }
      v14 = 0LL;
      v13 = *((_QWORD *)this + 8);
      v18 = v19;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v18, &v14);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 204LL;
        goto LABEL_14;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v14);
      if ( v11 >= 0 )
        goto LABEL_25;
      v12 = 205LL;
      goto LABEL_24;
    }
  }
  return 0LL;
}
