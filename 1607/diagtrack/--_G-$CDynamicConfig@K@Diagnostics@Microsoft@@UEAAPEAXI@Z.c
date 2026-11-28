/*
 * XREFs of ??_G?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A8080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::`scalar deleting destructor'(
        struct Microsoft::Diagnostics::ISettingReceiver *Block,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(Block, a2);
  if ( (v2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
