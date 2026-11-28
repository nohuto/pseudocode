/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA314
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180119B50 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180270ED4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x1802757B0 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1802F7400 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int ProcessWorkingDirectoryByPID; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  size_t v12; // rax
  void *v13; // rax
  const unsigned __int16 *v14; // rbx
  __int64 v15; // rdx
  size_t v16; // rax
  void *v17; // rax
  _QWORD v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+80h] [rbp+40h] BYREF
  char *v21; // [rsp+88h] [rbp+48h] BYREF

  v18[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x365,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v18[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v20);
  Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(v18, (char *)this + 72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v20);
  v7 = v18[0];
  if ( !v18[0] )
  {
    LODWORD(v20) = 260;
    v21 = 0LL;
    v12 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v12 = -1LL;
    v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<unsigned short [0]>::reset((void **)&v21, v13);
    v14 = (const unsigned __int16 *)v21;
    if ( !v21 )
    {
      v15 = 898LL;
LABEL_20:
      ProcessWorkingDirectoryByPID = -2147024882;
      goto LABEL_24;
    }
    ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(a2, 1, v21, (unsigned __int16 *)&v20);
    if ( ProcessWorkingDirectoryByPID == -2147024774 )
    {
      v16 = 2LL * (unsigned int)v20;
      if ( !is_mul_ok((unsigned int)v20, 2uLL) )
        v16 = -1LL;
      v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<unsigned short [0]>::reset((void **)&v21, v17);
      v14 = (const unsigned __int16 *)v21;
      if ( !v21 )
      {
        v15 = 906LL;
        goto LABEL_20;
      }
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(a2, 1, v21, (unsigned __int16 *)&v20);
    }
    if ( ProcessWorkingDirectoryByPID >= 0 )
    {
      v21 = 0LL;
      *a3 = v14;
      goto LABEL_27;
    }
    v15 = 912LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
    goto LABEL_25;
  }
  ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v18[0] + 40LL))(
                                   v18[0],
                                   a2,
                                   0LL,
                                   &v20);
  if ( ProcessWorkingDirectoryByPID >= 0 )
  {
    v9 = 2LL * (unsigned int)v20;
    if ( !is_mul_ok((unsigned int)v20, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v21 = (char *)v10;
    if ( !v10 )
    {
      ProcessWorkingDirectoryByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x375,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_25:
      wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v21);
      goto LABEL_28;
    }
    ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 40LL))(
                                     v7,
                                     a2,
                                     v10,
                                     &v20);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_25;
    v21 = 0LL;
    *a3 = v11;
LABEL_27:
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v21);
    ProcessWorkingDirectoryByPID = 0;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(v18);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
