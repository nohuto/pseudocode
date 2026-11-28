/*
 * XREFs of ??_G?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A80C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::`scalar deleting destructor'(
        struct Microsoft::Diagnostics::ISettingReceiver *Block,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(Block, a2);
  if ( (v2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
