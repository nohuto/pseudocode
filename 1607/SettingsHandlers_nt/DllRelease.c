/*
 * XREFs of DllRelease @ 0x180053BC4
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18027C380 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18028B4D0 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18004FE3C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
