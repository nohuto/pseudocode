/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFullscreenCXHExperienceManagerBase@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18033CE48
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18033CFC0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,FullscreenCXHExperienceManagerBase,IWeakReferenceSource>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,FullscreenCXHExperienceManagerBase,IWeakReferenceSource> *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  iids[v3 + 1] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  iids[v3 + 2] = GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4;
  iids[v3 + 3] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  iids[v3 + 4] = GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71;
  iids[v3 + 5] = GUID_6a5e657d_223a_4875_838b_c311ed73523b;
  iids[v3 + 6] = GUID_00000038_0000_0000_c000_000000000046;
  *index = v3 + 7;
}
