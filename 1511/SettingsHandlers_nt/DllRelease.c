/*
 * XREFs of DllRelease @ 0x18001DDA4
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180206B28 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18025A180 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18001BC10 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rdi

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
