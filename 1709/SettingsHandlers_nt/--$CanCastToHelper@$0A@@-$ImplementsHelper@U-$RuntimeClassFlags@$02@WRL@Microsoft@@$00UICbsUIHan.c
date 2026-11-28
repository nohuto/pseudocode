/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICbsUIHandler8@@UIWeakReferenceSource@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18008041C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180080364 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICbsUIHandler8,IWeakReferenceSource,ICbsUIHandler,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v4; // rcx
  int CanCastTo; // eax
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == -1499718054
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)a2 == 56
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4]
      || (v4 += 8, *(_DWORD *)a2 == 1965061010)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data4[4] )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), (const struct _GUID *)a2, a3);
      v7 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v7;
    }
  }
}
