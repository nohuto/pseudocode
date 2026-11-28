/*
 * XREFs of ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180083448
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180086700 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppListItem@DataModel@SystemSettings@@@12@XZ @ 0x180082304 (--$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        __int64 *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING v19; // [rsp+60h] [rbp+20h] BYREF

  v19 = a3;
  v17[1] = -2LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppListItem>(v17);
  if ( !v17[0] )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 628LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)v7);
    goto LABEL_17;
  }
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v17[2] = (__int64)v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = 3;
    v9[1] = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance;
    *((_BYTE *)v9 + 16) = 1;
    *((_DWORD *)v9 + 6) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 631LL;
    goto LABEL_10;
  }
  *(_QWORD *)(v17[0] + 80) = v10;
  v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v17[0] + 248), &v19);
  v6 = v11;
  if ( v11 < 0 )
  {
    v7 = (unsigned int)v11;
    v8 = 633LL;
    goto LABEL_10;
  }
  v12 = v17[0];
  if ( *(_QWORD *)(v17[0] + 232) != a1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v13 = *(_QWORD *)(v12 + 232);
    *(_QWORD *)(v12 + 232) = a1;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  *(_BYTE *)(v17[0] + 240) = 0;
  v14 = v17[0];
  v17[0] = 0LL;
  *a5 = v14;
  v6 = 0;
LABEL_17:
  v15 = v17[0];
  if ( v17[0] )
  {
    v17[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v6;
}
