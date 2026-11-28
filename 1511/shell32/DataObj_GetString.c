/*
 * XREFs of DataObj_GetString @ 0x1804F7440
 * Callers:
 *     DataObj_GetEnterpriseId @ 0x1804F7254 (DataObj_GetEnterpriseId.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18006EEE0 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resour_ea_18006EEE0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1804F6FEC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall DataObj_GetString(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  HBITMAP hBitmap; // rdi
  const unsigned __int16 *v7; // rsi
  __int64 v8; // rdx
  SIZE_T v9; // rax
  int v10; // eax
  __int64 v11; // r9
  STGMEDIUM v13; // [rsp+20h] [rbp-40h] BYREF
  __int16 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+4Ch] [rbp-14h]
  int v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int64 v20; // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v17 = -1;
  memset(&v13, 0, sizeof(v13));
  v14 = word_18070CBF4;
  v16 = 1;
  v18 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v14, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19C,
      (__int64)"shell\\lib\\dobjutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_14;
  }
  hBitmap = v13.hBitmap;
  v7 = (const unsigned __int16 *)GlobalLock(v13.hBitmap);
  if ( !hBitmap )
  {
    v8 = 415LL;
LABEL_9:
    v5 = -2147024882;
    v11 = 2147942414LL;
    goto LABEL_10;
  }
  v9 = GlobalSize(v13.hBitmap);
  v10 = StringCbLengthW(v7, v9, &v20);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v8 = 419LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\dobjutil.cpp",
      (const char *)v11);
    goto LABEL_12;
  }
  wil::make_cotaskmem_string_nothrow(&v20, v7, v20 >> 1);
  if ( !v20 )
  {
    v8 = 422LL;
    goto LABEL_9;
  }
  *a3 = v20;
  v5 = 0;
LABEL_12:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_14:
  ReleaseStgMedium(&v13);
  return v5;
}
