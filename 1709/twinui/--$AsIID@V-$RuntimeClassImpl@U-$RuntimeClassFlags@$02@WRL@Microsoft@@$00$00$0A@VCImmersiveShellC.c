/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180077228
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800771B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4E50 (-CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077200 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCom.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> **v4; // r8
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> *v5; // r10
  const _GUID *v6; // rdx
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  Microsoft::WRL::FtmBase **v9; // r8
  Microsoft::WRL::FtmBase *v10; // r10
  const _GUID *v11; // rcx
  __int64 v12; // r10
  const _GUID *v13; // rcx
  _DWORD *v14; // r9
  __int64 v15; // r11
  int v16; // ebx
  int v17; // eax
  const _GUID *v18; // rcx
  const _GUID *v19; // rcx
  const _GUID *v20; // r9
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> *); // rax

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, v6) )
    {
      *v9 = v10;
      v16 = 0;
      goto LABEL_19;
    }
    if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      goto LABEL_21;
    v16 = -2147467262;
    if ( InlineIsEqualGUID(v11, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v9 = (Microsoft::WRL::FtmBase *)v15;
    }
    else
    {
      if ( *v14 != 1834041537
        || v14[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        || v14[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        || v14[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        v17 = -2147467262;
        goto LABEL_12;
      }
      *v9 = (Microsoft::WRL::FtmBase *)(v15 + 8);
    }
    v17 = 0;
LABEL_12:
    if ( v17 >= 0 )
    {
LABEL_22:
      v16 = 0;
      goto LABEL_18;
    }
    if ( !InlineIsEqualGUID(v13, &GUID_00000038_0000_0000_c000_000000000046)
      && !InlineIsEqualGUID(v18, &GUID_6a5e657d_223a_4875_838b_c311ed73523b)
      && !InlineIsEqualGUID(v19, &GUID_f600b2ee_05da_4ddf_a779_a58a432107a8) )
    {
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 8), v20, v9) >= 0 )
        v16 = 0;
LABEL_18:
      if ( v16 < 0 )
        return (unsigned int)v16;
LABEL_19:
      (*v9)->AddRef(*v9);
      return (unsigned int)v16;
    }
LABEL_21:
    *v9 = (Microsoft::WRL::FtmBase *)v12;
    goto LABEL_22;
  }
  *v4 = v5;
  AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> *))v5->AddRef;
  if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::AddRef(v5);
  else
    AddRef(v5);
  return 0LL;
}
