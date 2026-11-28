/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800769C4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076990 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180076990.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // r10
  int v11; // ebx
  int v12; // eax
  const _GUID *v13; // rcx
  __int64 v14; // r10

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v6 = v8;
    }
    else
    {
      if ( *(_DWORD *)v7 == 3
        && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v9 = 1;
        *v6 = v8;
      }
      else
      {
        v9 = 0;
      }
      if ( !v9 )
      {
        v10 = v8 + 40;
        if ( *(_DWORD *)v7 == -62389853
          && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
          && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
          && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
        {
          goto LABEL_14;
        }
        v11 = -2147467262;
        if ( *(_DWORD *)v7 == -428157847
          && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
          && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
          && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
        {
          *v6 = v10 + 40;
        }
        else
        {
          if ( *(_DWORD *)v7 != 1834041537
            || *(_DWORD *)(v7 + 4) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
            || *(_DWORD *)(v7 + 8) != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
            || *(_DWORD *)(v7 + 12) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
          {
            v12 = -2147467262;
            goto LABEL_10;
          }
          *v6 = v10 + 48;
        }
        v12 = 0;
LABEL_10:
        if ( v12 < 0 )
        {
          if ( InlineIsEqualGUID((const _GUID *)v7, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
          {
LABEL_14:
            *v6 = v10;
            goto LABEL_15;
          }
          if ( !InlineIsEqualGUID(v13, &GUID_8982be9d_1779_4400_a6ab_c69244842534) )
            goto LABEL_16;
          *v6 = v14 + 8;
        }
LABEL_15:
        v11 = 0;
LABEL_16:
        if ( v11 < 0 )
          return (unsigned int)v11;
LABEL_17:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
        return (unsigned int)v11;
      }
    }
    v11 = 0;
    goto LABEL_17;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
