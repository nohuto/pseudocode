/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x1800CA154
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA0D0 (-CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UISttExperienceManager@SttInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180043E20.c)
 *     ??0SttExperienceManager@@QEAA@XZ @ 0x18007A62C (--0SttExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x18007AA30 (-RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager>(
        SttExperienceManager **ppvObject)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *ptr; // rbx
  SttExperienceManager *v3; // rax
  int v4; // esi
  SttExperienceManager *v5; // rax
  SttExperienceManager *v6; // rdi
  signed __int64 rawValue; // rax
  signed __int64 v8; // rtt
  Microsoft::WRL::ComPtr<SttExperienceManager> object; // [rsp+50h] [rbp+8h]

  *ppvObject = 0LL;
  ptr = 0LL;
  v3 = (SttExperienceManager *)operator new(0x150uLL, &std::nothrow);
  if ( v3 )
  {
    SttExperienceManager::SttExperienceManager(v3);
    v6 = v5;
    ptr = v5;
    object.ptr_ = v5;
    v4 = SttExperienceManager::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v8 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v6->refCount_, rawValue + 1, rawValue);
            if ( v8 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_11:
        ptr = object.ptr_;
      }
      *ppvObject = v6;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  return (unsigned int)v4;
}
