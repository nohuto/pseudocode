/*
 * XREFs of ?_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z @ 0x1800BB254
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a713dc744d2e33656eb13ccb399d0571_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180036E50 (-Run@-$CTaskWrapper@V_lambda_a713dc744d2e33656eb13ccb399d0571_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB5B0 (-UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ.c)
 *     ?SetMinimumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z @ 0x1800BDD40 (-SetMinimumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180150D80 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation::_UpdateMinSizePreferences(
        CFrameApplicationPresentation *this,
        HWND a2)
{
  unsigned int PropW; // ebx
  unsigned int v5; // eax
  bool v6; // zf
  unsigned int *v7; // rax
  CApplicationFrameWrapper *v8; // rcx
  __int64 (__fastcall *v9)(CApplicationFrameWrapper *__hidden, const struct tagSIZE *); // rax
  const struct tagSIZE *v10; // rdx
  int v11; // eax
  __int64 (__fastcall *v12)(CFrameApplicationPresentation *__hidden); // rax
  const unsigned __int16 *v13; // rdx
  __int64 (__fastcall *v14)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct tagSIZE); // rax
  struct tagSIZE v15; // r8
  int v16; // eax
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+54h] [rbp+1Ch]

  v18 = -2;
  if ( *((_DWORD *)this + 12) == 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x404,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      -2);
    return 2147947423LL;
  }
  else
  {
    if ( a2 && a2 == *((HWND *)this + 8) )
    {
      PropW = (unsigned int)GetPropW(a2, L"Windows.ApplicationView.PreferredMinSize.X");
      v5 = (unsigned int)GetPropW(a2, L"Windows.ApplicationView.PreferredMinSize.Y");
      v21 = PropW;
      v22 = v5;
      if ( !PropW || (v6 = v5 == 0, v7 = &v21, v6) )
        v7 = (unsigned int *)((char *)this + 112);
      *((_QWORD *)this + 13) = *(_QWORD *)v7;
      v8 = (CApplicationFrameWrapper *)*((_QWORD *)this + 9);
      v9 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, const struct tagSIZE *))(*(_QWORD *)v8 + 80LL);
      v10 = (const struct tagSIZE *)((char *)this + 104);
      if ( v9 == CApplicationFrameWrapper::SetMinimumSize )
        v11 = CApplicationFrameWrapper::SetMinimumSize(v8, v10);
      else
        v11 = v9(v8, v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x411,
          (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
          (const char *)(unsigned int)v11,
          -2);
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v12 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden))(*(_QWORD *)this + 168LL);
      if ( v12 == CFrameApplicationPresentation::UpdateSizeConstraints )
        CFrameApplicationPresentation::UpdateSizeConstraints(this);
      else
        v12(this);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             (IUnknown *)CApplicationManagerUtility::g_pIAMGlobals[12].Ptr,
             &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
             &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
             &ppvOut) >= 0 )
      {
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 19);
        v14 = *(__int64 (__fastcall **)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct tagSIZE))(*(_QWORD *)ppvOut + 64LL);
        v15 = (struct tagSIZE)*((_QWORD *)this + 13);
        if ( v14 == DataPersistence::CDataPersistence::SetPreferredMinSize )
          v16 = DataPersistence::CDataPersistence::SetPreferredMinSize(
                  (DataPersistence::CDataPersistence *)ppvOut,
                  v13,
                  v15);
        else
          v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v14)(
                  (DataPersistence::CDataPersistence *)ppvOut,
                  v13,
                  v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x41E,
            (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v16,
            v18);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    return 0LL;
  }
}
