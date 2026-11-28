/*
 * XREFs of ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1800E3A9C
 * Callers:
 *     sub_1805AAB3C @ 0x1805AAB3C (sub_1805AAB3C.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1800E5ABC (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1800E5FDC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetSuiteName@CShortcutInfo@@UEAAPEBGXZ @ 0x18015D3C0 (-GetSuiteName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     ?GetDisplayName@CShortcutInfo@@UEAAPEBGXZ @ 0x18015D3E0 (-GetDisplayName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::WasShortcutMoved(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  bool v5; // sf
  const unsigned __int16 *(__fastcall *v6)(CShortcutInfo *__hidden); // rbx
  const unsigned __int16 *SuiteName; // rax
  bool v8; // bl
  const unsigned __int16 *(__fastcall *v9)(CShortcutInfo *__hidden); // rsi
  const WCHAR *v10; // rax
  struct IVisualElementEnumerator *v11; // r8
  struct ITileManager *v12; // rdx
  int DisplayName; // eax
  const unsigned __int16 *(__fastcall *v14)(CShortcutInfo *__hidden); // rbx
  const WCHAR *v15; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-69h]
  _BYTE v18[80]; // [rsp+30h] [rbp-59h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-9h] BYREF
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+90h] [rbp+7h]
  LPCWCH lpString1; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
    a2);
  lpString2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v20 = -1LL;
  v21 = -1LL;
  v5 = (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v18, 4LL, &lpString2) < 0;
  v6 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 64LL);
  if ( v5 )
  {
    if ( (__int64)v6(a3) )
    {
      v8 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    if ( v6 == CShortcutInfo::GetSuiteName )
      SuiteName = CShortcutInfo::GetSuiteName(a3);
    else
      SuiteName = v6(a3);
    v8 = 1;
    if ( !SuiteName )
      goto LABEL_19;
    v9 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 64LL);
    v10 = v9 == CShortcutInfo::GetSuiteName ? CShortcutInfo::GetSuiteName(a3) : v9(a3);
    if ( CompareStringOrdinal(v10, -1, lpString2, -1, 1) != 2 )
      goto LABEL_19;
  }
  lpString1 = 0LL;
  v23 = 0LL;
  v8 = 0;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v11 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 15);
  v12 = (struct ITileManager *)*((_QWORD *)this + 16);
  v23 = -1LL;
  v24 = -1LL;
  DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
                  v12,
                  v11,
                  (unsigned __int16 **)&lpString1);
  if ( DisplayName >= 0 )
  {
    v14 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 48LL);
    if ( v14 == CShortcutInfo::GetDisplayName )
      v15 = CShortcutInfo::GetDisplayName(a3);
    else
      v15 = v14(a3);
    v8 = CompareStringOrdinal(lpString1, -1, v15, -1, 0) != 2;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x429,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DisplayName,
      bIgnoreCase);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
  return v8;
}
