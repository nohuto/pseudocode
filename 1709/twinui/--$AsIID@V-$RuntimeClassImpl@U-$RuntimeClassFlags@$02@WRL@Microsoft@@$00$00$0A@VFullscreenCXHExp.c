/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007796C
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180068790 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800778F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreen.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180091BC0 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077900 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExper.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> *implements,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> **ppvObject)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> *v3; // r9
  const _GUID *v4; // rdx
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  Microsoft::WRL::FtmBase **v7; // r8
  Microsoft::WRL::FtmBase *v8; // r9
  Microsoft::WRL::FtmBase *v9; // rdi
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  __int64 v12; // r9
  _DWORD *v13; // r11
  int v14; // ebx
  int v15; // eax
  const _GUID *v16; // rcx
  Microsoft::WRL::FtmBase *v17; // r9
  __int64 v18; // r9
  __int64 v19; // r11
  int CanCastTo; // eax
  int v21; // ecx
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> *); // rax

  *ppvObject = 0LL;
  v3 = implements;
  if ( (*(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && !InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v5, v4) )
    {
      *v7 = v8;
      v14 = 0;
      goto LABEL_23;
    }
    v9 = (Microsoft::WRL::FtmBase *)&v8->gap8;
    if ( InlineIsEqualGUID(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v7 = v9;
      goto LABEL_21;
    }
    v14 = -2147467262;
    if ( InlineIsEqualGUID(v10, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v7 = (Microsoft::WRL::FtmBase *)v12;
    }
    else
    {
      if ( *v13 != 1834041537
        || v13[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        || v13[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        || v13[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        v15 = -2147467262;
LABEL_12:
        if ( v15 < 0 )
        {
          if ( InlineIsEqualGUID(v11, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71) )
          {
            *v7 = v17;
          }
          else
          {
            if ( InlineIsEqualGUID(v16, &GUID_6a5e657d_223a_4875_838b_c311ed73523b) )
            {
              *v7 = (Microsoft::WRL::FtmBase *)v18;
              v21 = 0;
            }
            else
            {
              CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                            (Microsoft::WRL::FtmBase *)(v18 + 8),
                            (const _GUID *)v19,
                            v7);
              v21 = -2147467262;
              if ( CanCastTo >= 0 )
                v21 = 0;
            }
            if ( v21 < 0 )
            {
              if ( *(_DWORD *)v19 != 56
                || *(_DWORD *)(v19 + 4) != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
                || *(_DWORD *)(v19 + 8) != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
                || *(_DWORD *)(v19 + 12) != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
              {
LABEL_22:
                if ( v14 < 0 )
                  return (unsigned int)v14;
LABEL_23:
                (*v7)->AddRef(*v7);
                return (unsigned int)v14;
              }
              *v7 = v9 + 7;
            }
          }
        }
LABEL_21:
        v14 = 0;
        goto LABEL_22;
      }
      *v7 = (Microsoft::WRL::FtmBase *)(v12 + 8);
    }
    v15 = 0;
    goto LABEL_12;
  }
  *ppvObject = v3;
  AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> *))v3->AddRef;
  if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::AddRef(v3);
  else
    AddRef(v3);
  return 0LL;
}
