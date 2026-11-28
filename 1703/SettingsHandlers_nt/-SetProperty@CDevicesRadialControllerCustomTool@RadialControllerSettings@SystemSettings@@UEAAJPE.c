/*
 * XREFs of ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F2530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F2324 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F242C (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F2724 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F288C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F29F4 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F2AFC (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F2BFC (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  struct Windows::Foundation::IPropertyValue *v18; // [rsp+50h] [rbp+20h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::IPropertyValue **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v18);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372CE8, v7) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(this, v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 297LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372D40, v10) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_BaseValue(
             this,
             v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 301LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372E38, v11) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
             this,
             v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 305LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803731F0, v12) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
             this,
             v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 309LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803732F0, v13) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
             this,
             v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 313LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373350, v14) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(this, v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 317LL;
        goto LABEL_24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373328, v15) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
             this,
             v18);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 321LL;
        goto LABEL_24;
      }
    }
    v8 = 0;
    goto LABEL_26;
  }
  v9 = 293LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
