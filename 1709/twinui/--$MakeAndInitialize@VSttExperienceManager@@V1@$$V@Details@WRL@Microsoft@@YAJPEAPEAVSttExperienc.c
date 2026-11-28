/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x1800B4ED4
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4E50 (-CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0SttExperienceManager@@QEAA@XZ @ 0x18006D080 (--0SttExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x18006D5BC (-RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800771C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager,>(
        SttExperienceManager **result)
{
  SttExperienceManager *v2; // rax
  SttExperienceManager *v3; // rax
  SttExperienceManager *v4; // rbx
  int v5; // edi
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt

  *result = 0LL;
  v2 = (SttExperienceManager *)operator new(0x1D0uLL, &std::nothrow);
  if ( v2 )
  {
    SttExperienceManager::SttExperienceManager(v2);
    v4 = v3;
    v5 = SttExperienceManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v4 )
      {
        rawValue = v4->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v7 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
          if ( v7 == rawValue )
            goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_7:
      *result = v4;
      v5 = 0;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
