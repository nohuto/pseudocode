/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18005A058
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIInspectable@@@12@PEAJ@Z @ 0x180054C04 (--0-$PresentationReference@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAUIInspectable@@U-.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?GetMany@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x180057500 (-GetMany@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1801884D0 (-GetAt@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSe.c)
 *     ?GetMany@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x1801889C0 (-GetMany@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_180457D18 + 40LL))(
           qword_180457D18,
           *(unsigned int *)(a1 + 4),
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
}
