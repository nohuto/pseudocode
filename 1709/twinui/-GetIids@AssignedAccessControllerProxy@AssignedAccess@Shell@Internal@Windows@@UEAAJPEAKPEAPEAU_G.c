/*
 * XREFs of ?GetIids@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801962C0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FF7F0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmB_ea_1800FF7F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetIids(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
    v6[3] = GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4;
    v6[4] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
    v6[5] = GUID_e81db76e_8d22_46ce_96a4_89e4cdaed8db;
    *iidCount = 6;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
