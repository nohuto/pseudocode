/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x180448934
 * Callers:
 *     ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180443C80 (-OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ResultFromException@V_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@wil@@YAJ$$QEAV_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@Z @ 0x18043EE8C (--$ResultFromException@V_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@wil@@YAJ$$QEAV_lambda_8bb2be.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044C9F4 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18044E4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_DismissViewForFrame(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  bool v6; // r12
  __int64 *v7; // rbx
  __int64 *i; // rsi
  volatile signed __int32 *v9; // rdx
  signed __int32 *v10; // roff
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  int v13; // eax
  unsigned int v14; // ebx
  bool v15; // r14
  const char *v16; // r9
  __int64 v17; // rcx
  std::_Ref_count_base *v18; // rbx
  int v19; // eax
  int v20; // eax
  int started; // eax
  __int64 v22; // rdx
  std::_Ref_count_base *v24[2]; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-28h] BYREF
  bool v27; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base **v28; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  RTL_SRWLOCK *v30; // [rsp+B0h] [rbp+40h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp+48h] BYREF
  RTL_SRWLOCK *v32; // [rsp+C0h] [rbp+50h] BYREF

  _m_prefetchw((char *)this + 192);
  v4 = *((_DWORD *)this + 48);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 48, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 != 0;
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)v25 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v30, (RTL_SRWLOCK *)this + 38);
  v7 = (__int64 *)*((_QWORD *)this + 41);
  for ( i = (__int64 *)*((_QWORD *)this + 40);
        i != v7
     && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationFrame *))(**(_QWORD **)(*i + 24) + 24LL))(
          *(_QWORD *)(*i + 24),
          a2) != 1;
        i += 2 )
  {
    ;
  }
  v31 = i;
  if ( i == *((__int64 **)this + 41) )
    goto LABEL_32;
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v24, i);
  v9 = (volatile signed __int32 *)v24[0];
  v10 = (signed __int32 *)v24[0];
  _m_prefetchw(v24[0]);
  v11 = *v10;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange(v9, v11, v11);
  }
  while ( v12 != v11 );
  if ( v11 )
  {
LABEL_32:
    v14 = 0;
    goto LABEL_33;
  }
  _InterlockedExchange((volatile __int32 *)v24[0], 1);
  v26[0] = this;
  v26[1] = &v31;
  v27 = v6;
  v28 = v25;
  v13 = wil::ResultFromException<_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_>((__int64)v26);
  v14 = v13;
  if ( v13 >= 0 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
    v15 = 0;
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v32, (RTL_SRWLOCK *)this + 55);
    v17 = *((_QWORD *)this + 56);
    v18 = v24[0];
    if ( v17 )
    {
      if ( v17 != *((_QWORD *)v24[0] + 3) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xC3C,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 56);
    }
    else
    {
      v15 = !v6;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v32);
    v19 = NotesManager::_RemoveFromPresentationRegistration(this, v18);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC48,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 32LL))(
            *((_QWORD *)this + 58),
            *((_QWORD *)v18 + 3));
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC4A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v20);
    started = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v18 + 2) + 120LL))(*((_QWORD *)v18 + 2), 1LL);
    v14 = started;
    if ( started < 0 )
    {
      v22 = 3147LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_34;
    }
    if ( v25[0] )
    {
      started = NotesManager::_StartCloseApplication(this);
      v14 = started;
      if ( started < 0 )
      {
        v22 = 3152LL;
        goto LABEL_30;
      }
    }
    else if ( v15 )
    {
      started = NotesManager::_StartCloseApplication(this);
      v14 = started;
      if ( started < 0 )
      {
        v22 = 3158LL;
        goto LABEL_30;
      }
    }
    v14 = 0;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC31,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_33:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
LABEL_34:
  if ( v25[1] )
    std::_Ref_count_base::_Decref(v25[1]);
  if ( v24[1] )
    std::_Ref_count_base::_Decref(v24[1]);
  return v14;
}
