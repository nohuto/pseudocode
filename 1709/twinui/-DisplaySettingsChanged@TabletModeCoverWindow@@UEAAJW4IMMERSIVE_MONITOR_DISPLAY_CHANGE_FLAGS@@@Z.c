/*
 * XREFs of ?DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804346C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UICoverWindowAcc@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoverWindowAcc@@@WRL@Microsoft@@@Details@12@@Z @ 0x180434248 (--$As@UICoverWindowAcc@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x180434424 (-CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall TabletModeCoverWindow::DisplaySettingsChanged(
        TabletModeCoverWindow *this,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  char v2; // si
  __int64 v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // edi
  Geometry::CRect v7; // xmm6
  int *v8; // rdx
  HRESULT DesktopThumbnail; // eax
  HWND v10; // rcx
  HRESULT v11; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+40h] [rbp-58h] BYREF
  Geometry::CRect x; // [rsp+50h] [rbp-48h] BYREF
  Geometry::CRect coverWindowAcc; // [rsp+60h] [rbp-38h] OVERLAPPED BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v2 = changeFlags;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&this->_spunkDirectSite);
  v4 = *(_QWORD *)&this->gap10;
  if ( !v4 || !*(_QWORD *)&this->_dwGITCookie )
    goto LABEL_15;
  if ( (v2 & 0x10) == 0 )
  {
LABEL_10:
    if ( this->CWRLImpWndProc<TabletModeCoverWindow>::__vftable && (v2 & 1) != 0 )
    {
      *(_QWORD *)&coverWindowAcc.left = 0LL;
      v11 = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
              (Microsoft::WRL::ComPtr<IRawElementProviderSimple> *)&this->CWRLImpWndProc<TabletModeCoverWindow>,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICoverWindowAcc> >)&coverWindowAcc);
      v6 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xA2u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
          v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
        goto LABEL_16;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&coverWindowAcc.left + 32LL))(*(_QWORD *)&coverWindowAcc.left);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
    }
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, Geometry::CRect *))(*(_QWORD *)v4 + 88LL))(v4, &coverWindowAcc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = coverWindowAcc;
    x = coverWindowAcc;
    if ( !Geometry::operator==(&x, (const Geometry::CRect *)((char *)&this->m_lock.SRWLock_.Ptr + 4)) )
    {
      *(Geometry::CRect *)v8 = v7;
      SetWindowPos(
        *(HWND *)&this->_dwGITCookie,
        0LL,
        *v8,
        (int)this->m_desktopThumbnail.ptr_,
        v8[2] - *v8,
        v8[3] - v8[1],
        0x14u);
      if ( this->m_lock.SRWLock_.0 )
      {
        DesktopThumbnail = TabletModeCoverWindow::CreateDesktopThumbnail((TabletModeCoverWindow *)((char *)this - 88));
        if ( DesktopThumbnail < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x97u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            DesktopThumbnail);
          v10 = *(HWND *)&this->_dwGITCookie;
          *(_BYTE *)&this->m_lock.SRWLock_.0 = 0;
          ShowWindow(v10, 0);
        }
      }
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x92u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    v5);
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v6;
}
