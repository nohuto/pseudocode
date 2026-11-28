/*
 * XREFs of DllRelease @ 0x1800570EC
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180221C94 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18022AC50 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18005464C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
