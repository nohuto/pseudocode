/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802F9EA0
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
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1802F7234 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessArgsByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int v8; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  size_t v12; // rax
  void *v13; // rax
  unsigned int *v14; // r9
  unsigned __int16 *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  int ProcessArgsByPID; // eax
  _QWORD v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v22; // [rsp+88h] [rbp+48h] BYREF

  v19[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33C,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v19[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v21);
  Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(v19, (char *)this + 72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  v7 = v19[0];
  if ( !v19[0] )
  {
    LODWORD(v21) = 4096;
    v22 = 0LL;
    v12 = 0x2000LL;
    if ( !is_mul_ok(0x1000uLL, 2uLL) )
      v12 = -1LL;
    v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<unsigned short [0]>::reset((void **)&v22, v13);
    v15 = v22;
    if ( v22 )
    {
      ProcessArgsByPID = Common::GetProcessArgsByPID(a2, (char *)v22, (unsigned __int16 *)&v21, v14);
      v8 = ProcessArgsByPID;
      if ( ProcessArgsByPID >= 0 )
      {
        v22 = 0LL;
        *a3 = v15;
        goto LABEL_20;
      }
      v16 = (unsigned int)ProcessArgsByPID;
      v17 = 859LL;
    }
    else
    {
      v8 = -2147024882;
      v16 = 2147942414LL;
      v17 = 856LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v16);
    goto LABEL_18;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v19[0] + 32LL))(
         v19[0],
         a2,
         0LL,
         &v21);
  if ( v8 >= 0 )
  {
    v9 = 2LL * (unsigned int)v21;
    if ( !is_mul_ok((unsigned int)v21, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v22 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34C,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_18:
      wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v22);
      goto LABEL_21;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           v10,
           &v21);
    if ( v8 < 0 )
      goto LABEL_18;
    v22 = 0LL;
    *a3 = v11;
LABEL_20:
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v22);
    v8 = 0;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(v19);
  return (unsigned int)v8;
}
