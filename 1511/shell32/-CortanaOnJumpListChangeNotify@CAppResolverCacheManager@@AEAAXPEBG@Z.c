/*
 * XREFs of ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800A5990 (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AA6E0 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AA7E8 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1800AA8A4 (--1-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x18021F8C0 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180372BE4 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18056F794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x18059F04C (-StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18059F5E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall CAppResolverCacheManager::CortanaOnJumpListChangeNotify(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  struct AppResolverTelemetry *v4; // rax
  bool v5; // si
  char v6; // r14
  LPVOID *v7; // rax
  unsigned __int16 *i; // rbx
  __int64 v9; // rax
  unsigned __int16 *v10; // rbx
  __int64 v11; // rax
  const WCHAR *v12; // r9
  void *v13; // rbx
  unsigned int v14; // eax
  void *v15; // rdx
  unsigned int v16; // r8d
  signed __int64 v17; // rdx
  __int64 v18; // r8
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v20; // r9
  _TP_TIMER *v21; // rcx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h] BYREF
  LPCVOID v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  _QWORD v27[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(
    (struct wil::details::IFailureCallback *)v27,
    *((_QWORD *)v4 + 1),
    (__int64)"ARCManager_CortanaJumplistChangedForItem");
  v27[0] = &AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::`vftable';
  AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::StartActivity((AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem *)v27);
  v5 = 0;
  v24 = 0LL;
  pftDueTime.dwLowDateTime = 0;
  v6 = 1;
  v7 = (LPVOID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v24);
  if ( (int)SHRegAllocDataW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
              L"JumpListChangedAppIds",
              0x10000020u,
              v7,
              (DWORD *)&pftDueTime) < 0 )
    goto LABEL_9;
  for ( i = v24; *i && !v5; i += v9 + 1 )
  {
    v5 = IsSameAppID(a2, i);
    v9 = -1LL;
    do
      ++v9;
    while ( i[v9] );
  }
  v6 = 0;
  if ( !v5 )
  {
LABEL_9:
    v10 = v24;
    v25 = 0LL;
    v26 = 0LL;
    if ( v24 )
    {
      while ( *v10 )
      {
        CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v25, v10);
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        v10 += v11 + 1;
      }
    }
    CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v25, a2);
    v12 = &pvParam;
    v13 = (void *)v25;
    if ( v25 )
      v12 = (const WCHAR *)v25;
    v14 = RegSetKeyValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
            L"JumpListChangedAppIds",
            7u,
            v12,
            2 * v26 + 2);
    if ( v14 )
      wil::details::in1diag3::_Log_Win32(retaddr, v15, v16, (const char *)v14, lpData);
    CoTaskMemFree(v13);
    if ( v6 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&v25);
      v17 = (unsigned int)v25
          + ((unsigned __int64)HIDWORD(v25) << 32)
          - ((unsigned __int64)*((unsigned int *)this + 223) << 32)
          - *((unsigned int *)this + 222);
      if ( v17 <= 8700000000LL )
      {
        v18 = 9000000000LL;
        if ( 9000000000LL - v17 < 9000000000LL )
          v18 = 9000000000LL - v17;
      }
      else
      {
        v18 = 300000000LL;
      }
      pftDueTime.dwLowDateTime = v18 + (_DWORD)v25;
      pftDueTime.dwHighDateTime = (v18 + (unsigned int)v25 + ((unsigned __int64)HIDWORD(v25) << 32)) >> 32;
      if ( !*((_QWORD *)this + 110) )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            CAppResolverCacheManager::_s_CortanaFireJumpListChangeTimeCallback,
                            0LL,
                            0LL);
        *((_QWORD *)this + 110) = ThreadpoolTimer;
        if ( !ThreadpoolTimer )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1AD,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            v20);
      }
      v21 = (_TP_TIMER *)*((_QWORD *)this + 110);
      if ( v21 )
      {
        SetThreadpoolTimer(v21, &pftDueTime, 0, 0);
        *((_FILETIME *)this + 111) = pftDueTime;
      }
    }
  }
  wil::ActivityBase<0,0,5>::Stop((__int64)v27);
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v24);
  v27[0] = &AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(v27);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)v27);
}
