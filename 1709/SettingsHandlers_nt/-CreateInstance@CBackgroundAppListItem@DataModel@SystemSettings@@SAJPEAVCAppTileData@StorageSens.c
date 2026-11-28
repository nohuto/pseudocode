/*
 * XREFs of ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180091C18
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180093688 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppListItem@DataModel@SystemSettings@@@12@XZ @ 0x180090B84 (--$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v6; // rdx
  _DWORD *v7; // rax
  _DWORD *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING v17; // [rsp+50h] [rbp+20h] BYREF

  v17 = a3;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppListItem,>(v15);
  if ( !v15[0] )
  {
    v6 = 573LL;
LABEL_8:
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)0x8007000ELL);
LABEL_11:
    v11 = v15[0];
    goto LABEL_18;
  }
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15[1] = (__int64)v7;
  v8 = v7;
  if ( v7 )
  {
    v7[6] = 0;
    *v7 = 3;
    *((_QWORD *)v7 + 1) = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance;
    *((_BYTE *)v7 + 16) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v6 = 576LL;
    goto LABEL_8;
  }
  *(_QWORD *)(v15[0] + 96) = v8;
  v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v15[0] + 264), &v17);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x242,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_11;
  }
  v12 = v15[0];
  if ( *(_QWORD *)(v15[0] + 248) != a1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v13 = *(_QWORD *)(v12 + 248);
    *(_QWORD *)(v12 + 248) = a1;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v11 = 0LL;
  v9 = 0;
  *(_BYTE *)(v15[0] + 256) = 0;
  *a5 = v15[0];
LABEL_18:
  if ( v11 )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
