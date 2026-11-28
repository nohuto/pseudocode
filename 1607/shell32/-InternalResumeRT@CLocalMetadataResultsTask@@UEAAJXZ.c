/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x1804EB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804EB944 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180500304 (-UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  HRESULT ValidatedStorageItem; // ebx
  const struct _GUID *v3; // rdx
  unsigned int v4; // esi
  LPVOID v5; // rbx
  unsigned int v6; // edx
  const unsigned __int16 *const *v7; // r8
  CSafeServiceSite *v9; // [rsp+68h] [rbp+17h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, CSafeServiceSite **); // [rsp+70h] [rbp+1Fh] BYREF
  void *v11; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+37h] BYREF

  ValidatedStorageItem = 0;
  if ( ***((_WORD ***)this + 10) )
  {
    ppv = 0LL;
    ValidatedStorageItem = CoCreateInstance(
                             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                             0LL,
                             1u,
                             &GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                             &ppv);
    if ( ValidatedStorageItem >= 0 )
    {
      pv = 0LL;
      ValidatedStorageItem = CTypeAheadLocalSettings::UnMarshal((CLocalMetadataResultsTask *)((char *)this + 136));
      if ( ValidatedStorageItem >= 0 )
      {
        v11 = 0LL;
        ValidatedStorageItem = CEnumerableObjectCollection::CreateInstance(4, v3, &v11);
        if ( ValidatedStorageItem >= 0 )
        {
          v4 = 0;
          do
          {
            if ( v4 >= *((_DWORD *)this + 40) )
              break;
            v10 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
            ValidatedStorageItem = STORAGE_CStorageItem_GetValidatedStorageItem(
                                     *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v4),
                                     *((_QWORD *)this + 23),
                                     &v10);
            if ( ValidatedStorageItem >= 0 )
            {
              v9 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
              ValidatedStorageItem = (**v10)(v10, &GUID_00000000_0000_0000_c000_000000000046, &v9);
              if ( ValidatedStorageItem >= 0 )
                ValidatedStorageItem = (*(__int64 (__fastcall **)(void *, CSafeServiceSite *))(*(_QWORD *)v11 + 40LL))(
                                         v11,
                                         v9);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
            ++v4;
          }
          while ( ValidatedStorageItem >= 0 );
          if ( ValidatedStorageItem >= 0 )
          {
            v5 = ppv;
            CoTaskMemFree(pv);
            ValidatedStorageItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)v5 + 96LL))(
                                     v5,
                                     **((_QWORD **)this + 10),
                                     (unsigned int)*((_QWORD *)this + 11) - 1,
                                     *((_QWORD *)this + 10) + 8LL,
                                     *((_QWORD *)this + 15),
                                     *((_DWORD *)this + 36),
                                     *((_QWORD *)this + 19),
                                     *((_QWORD *)this + 17),
                                     v11,
                                     &pv);
            if ( ValidatedStorageItem >= 0 )
              ValidatedStorageItem = CLocalMetadataResultsTask::_DoWork(this, v6, v7, (const unsigned __int16 *)pv);
          }
        }
        ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v11);
      }
      CoTaskMemFree(pv);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ValidatedStorageItem;
}
