/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005366C
 * Callers:
 *     ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800601A0 (-GetMany@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ?IndexOf@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1800620B0 (-IndexOf@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?IndexOf@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x1800622B0 (-IndexOf@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ??0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800A8198 (--0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800A8214 (--0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ?GetMany@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x18017A240 (-GetMany@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 *     ?IndexOf@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x18017B4B0 (-IndexOf@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DBA14 (--0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DBC5C (--0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DBD14 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E10B8 (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1258 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
