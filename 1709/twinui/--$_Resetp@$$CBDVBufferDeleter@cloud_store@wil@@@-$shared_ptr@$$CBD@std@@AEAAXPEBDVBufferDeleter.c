/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x1802976D0
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802A2998 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180298D40 (--0-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_sto.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        std::shared_ptr<char const > *this,
        char *_Px,
        wil::cloud_store::BufferDeleter _Dt)
{
  std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *v6; // rdi
  std::_Ref_count_base *v7; // rax
  Windows::Storage::Streams::IBufferByteAccess *v8; // rcx
  wil::cloud_store::BufferDeleter v10; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v6 = (std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *)operator new(0x20uLL);
    v7 = 0LL;
    if ( v6 )
    {
      v8 = (Windows::Storage::Streams::IBufferByteAccess *)_Dt.m_bufferByteAccess.m_ptr->__vftable;
      v10.m_bufferByteAccess.m_ptr = v8;
      if ( v8 )
        v8->AddRef(v8);
      std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
        v6,
        _Px,
        (wil::cloud_store::BufferDeleter)&v10);
    }
    std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
      (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)this,
      (SplashScreen::CBasicSplashScreenLayout *)_Px,
      v7);
  }
  catch ( ... )
  {
    SafeRelease<IShellItemArray>((IQueryAssociations **)_Dt.m_bufferByteAccess.m_ptr);
    throw;
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)_Dt.m_bufferByteAccess.m_ptr);
}
