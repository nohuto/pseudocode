/*
 * XREFs of ?GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x18009FFF0
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0604 (-InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSett.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18009F4AC (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x1800A2A1C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExePathFromDevicePath(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // edi
  wchar_t *v7; // r15
  __int64 v9; // rbx
  __int64 v10; // rcx
  wchar_t *v11; // r12
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rbp
  errno_t v16; // eax
  unsigned int v17; // ebx
  const wchar_t **v18; // rax
  errno_t v19; // eax
  __int64 v20; // rdx
  errno_t v21; // eax
  __int64 v22; // rax
  _BYTE v23[16]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v24; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v7 = (wchar_t *)operator new[](8uLL);
  if ( !v7 )
    return 2147500037LL;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  v11 = (wchar_t *)operator new[](saturated_mul(v10 + 1, 2uLL));
  if ( !v11 )
    return 2147500037LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = (unsigned __int16 *)operator new[](saturated_mul(v12 + 1, 2uLL));
  *a3 = v13;
  if ( !v13 )
    return 2147500037LL;
  v14 = (unsigned __int16 *)operator new[](0x30uLL);
  v24 = v14;
  v15 = v14;
  if ( !v14 )
    return 2147500037LL;
  v16 = wcsncpy_s(v14, 0x18uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 != 80 && v16 )
    goto LABEL_12;
  if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                    (char *)this + 264,
                    v23,
                    &v24) == *((_QWORD *)this + 33) )
    goto LABEL_20;
  v18 = (const wchar_t **)std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::operator[](
                            (__int64 *)this + 33,
                            &v24);
  v19 = wcsncpy_s(v7, 4uLL, *v18, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v19 != 80 )
  {
    if ( v19 )
      goto LABEL_12;
  }
  v20 = -1LL;
  do
    ++v20;
  while ( a2[v20] );
  v21 = wcsncpy_s(v11, v20 - 23, a2 + 24, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v21 == 80 || !v21 )
  {
LABEL_20:
    v22 = -1LL;
    do
      ++v22;
    while ( v11[v22] );
    do
      ++v9;
    while ( v7[v9] );
    StringCchPrintfW(*a3, v9 + v22 + 1, L"%s%s", v7, v11);
    if ( !*a3 )
      v4 = -2147467259;
    v17 = v4;
  }
  else
  {
LABEL_12:
    v17 = -2147467259;
  }
  operator delete[](v7);
  operator delete[](v11);
  operator delete[](v15);
  return v17;
}
