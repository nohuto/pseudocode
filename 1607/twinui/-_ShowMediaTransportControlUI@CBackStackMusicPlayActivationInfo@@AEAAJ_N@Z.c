/*
 * XREFs of ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1802F106C
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F161C (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(const wchar_t **this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-10h]
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v7; // [rsp+60h] [rbp+30h] BYREF
  struct IMediaPlaybackDataSource *v8; // [rsp+68h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_z((__int64)this, &BackStackMusicPlay_Show_MTC_UI, this[16]);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = AgileGitPtr::CopyLocal((AgileGitPtr *)(this + 26), &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, (void **)&v8);
  if ( v2 >= 0 )
  {
    v2 = CMediaPlaybackDataSourceService::s_ProfferService(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
      v2 = CoCreateInstance(
             &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
             0LL,
             0x404u,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &v7);
      if ( v2 >= 0 )
      {
        v6 = 0LL;
        v3 = v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
               v3,
               &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
               &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
               &v6);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 4LL);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
          {
            LODWORD(ppv) = v2;
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 22),
              0x1Eu,
              &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
              this,
              ppv);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v2;
}
