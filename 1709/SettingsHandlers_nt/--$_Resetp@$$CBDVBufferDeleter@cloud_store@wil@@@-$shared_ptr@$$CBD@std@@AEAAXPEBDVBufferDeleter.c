/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180025BC0
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180026074 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180025C88 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034 (-_Reset0@-$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAV.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v6; // rbx
  char v9; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      Microsoft::WRL::WeakRef::WeakRef(&v9, a3);
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
      *((_QWORD *)v6 + 2) = a2;
      Microsoft::WRL::WeakRef::WeakRef(v6 + 6, &v9);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v9);
    }
    std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(a1, a2, v6);
  }
  catch ( ... )
  {
    SafeRelease<IQueryContinue>(a3);
    throw;
  }
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a3);
}
