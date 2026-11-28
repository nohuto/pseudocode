/*
 * XREFs of ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180190130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801BCFB4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180253004 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions.c)
 */

__int64 __fastcall CLauncherOptions::QueryService(
        CLauncherOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bl
  __int64 v8; // rax
  HRESULT Service; // eax
  IUnknown **GITSitePtr; // rax
  unsigned int v11; // edi
  CSafeServiceSite *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  LODWORD(v13[0]) = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((char *)this - 40, v13, a3, a4);
    Service = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
    v4 = 1;
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>>(
                (char *)this - 88,
                a3,
                a4);
  }
  v11 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
  return v11;
}
