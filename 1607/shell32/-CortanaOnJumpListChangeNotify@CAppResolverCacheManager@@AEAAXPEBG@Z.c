/*
 * XREFs of ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F97BC (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180088B60 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x1800A7650 (-StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AA4D0 (-Stop@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AA564 (--0-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA668 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AA6D0 (--1-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18056CEC8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall CAppResolverCacheManager::CortanaOnJumpListChangeNotify(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  bool v4; // si
  char v5; // r14
  void **v6; // rax
  _WORD *i; // rbx
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  const unsigned __int16 *v11; // rbx
  const WCHAR *v12; // rcx
  void *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  signed __int64 v16; // rdx
  __int64 v17; // r8
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v19; // r9
  _TP_TIMER *v20; // rcx
  __int64 v21; // rax
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPCVOID v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v29,
    (__int64)"ARCManager_CortanaJumplistChangedForItem");
  v29[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::`vftable';
  AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::StartActivity((AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem *)v29);
  v4 = 0;
  pv = 0LL;
  pftDueTime.dwLowDateTime = 0;
  v5 = 1;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
              L"JumpListChangedAppIds",
              0x10000020u,
              v6,
              (unsigned int *)&pftDueTime) < 0 )
    goto LABEL_14;
  for ( i = pv; *i && !v4; i += v8 + 1 )
  {
    v4 = (unsigned int)IsSameAppID(a2, i) != 0;
    v8 = -1LL;
    do
      ++v8;
    while ( i[v8] );
  }
  v5 = 0;
  if ( !v4 )
  {
LABEL_14:
    v11 = (const unsigned __int16 *)pv;
    v26 = 0LL;
    v27 = 0LL;
    if ( pv )
    {
      while ( *v11 )
      {
        CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v26, v11);
        v21 = -1LL;
        do
          ++v21;
        while ( v11[v21] );
        v11 += v21 + 1;
      }
    }
    CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v26, a2);
    v12 = &pszPath;
    v13 = (void *)v26;
    if ( v26 )
      v12 = (const WCHAR *)v26;
    v14 = RegSetKeyValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
            L"JumpListChangedAppIds",
            7u,
            v12,
            2 * v27 + 2);
    if ( v14 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x181, v15, (const char *)v14, lpDataa);
    CoTaskMemFree(v13);
    if ( v5 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&v26);
      v16 = (unsigned int)v26
          + ((unsigned __int64)HIDWORD(v26) << 32)
          - ((unsigned __int64)*((unsigned int *)this + 175) << 32)
          - *((unsigned int *)this + 174);
      if ( v16 <= 8700000000LL )
      {
        v17 = 9000000000LL;
        if ( 9000000000LL - v16 < 9000000000LL )
          v17 = 9000000000LL - v16;
      }
      else
      {
        v17 = 300000000LL;
      }
      pftDueTime.dwLowDateTime = v17 + (_DWORD)v26;
      pftDueTime.dwHighDateTime = (v17 + (unsigned int)v26 + ((unsigned __int64)HIDWORD(v26) << 32)) >> 32;
      if ( !*((_QWORD *)this + 86) )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)CAppResolverCacheManager::_s_CortanaFireJumpListChangeTimeCallback,
                            0LL,
                            0LL);
        *((_QWORD *)this + 86) = ThreadpoolTimer;
        if ( !ThreadpoolTimer )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x19E,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            v19);
      }
      v20 = (_TP_TIMER *)*((_QWORD *)this + 86);
      if ( v20 )
      {
        SetThreadpoolTimer(v20, &pftDueTime, 0, 0);
        *((_FILETIME *)this + 87) = pftDueTime;
      }
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\JumplistData",
         a2,
         0xBu,
         &SystemTimeAsFileTime,
         8u);
  if ( v9 )
    wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x1AD, v10, (const char *)v9, lpData);
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v29);
  if ( pv )
    CoTaskMemFree(pv);
  v29[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::`vftable';
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v29);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
}
