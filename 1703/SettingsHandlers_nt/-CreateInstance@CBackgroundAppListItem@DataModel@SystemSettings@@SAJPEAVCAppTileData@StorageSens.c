/*
 * XREFs of ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180096598
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180097C10 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppListItem@DataModel@SystemSettings@@@12@XZ @ 0x18009565C (--$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING v18; // [rsp+60h] [rbp+20h] BYREF

  v18 = a3;
  v16[1] = -2LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppListItem>(v16);
  if ( !v16[0] )
  {
    v6 = 569LL;
LABEL_8:
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_17;
  }
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v16[2] = (__int64)v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = 3;
    v7[1] = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance;
    *((_BYTE *)v7 + 16) = 1;
    *((_DWORD *)v7 + 6) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v6 = 572LL;
    goto LABEL_8;
  }
  *(_QWORD *)(v16[0] + 80) = v8;
  v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v16[0] + 248), &v18);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v11 = v16[0];
    if ( *(_QWORD *)(v16[0] + 232) != a1 )
    {
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      v12 = *(_QWORD *)(v11 + 232);
      *(_QWORD *)(v11 + 232) = a1;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    *(_BYTE *)(v16[0] + 240) = 0;
    v13 = v16[0];
    v16[0] = 0LL;
    *a5 = v13;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x23E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_17:
  v14 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v9;
}
