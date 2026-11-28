/*
 * XREFs of ?AddRef@COplockPropertyStore@@UEAAKXZ @ 0x1801BF3F0
 * Callers:
 *     ?AddRef@COplockPropertyStore@@W7EAAKXZ @ 0x1801BF400 (-AddRef@COplockPropertyStore@@W7EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WBA@EAAKXZ @ 0x1801BF410 (-AddRef@COplockPropertyStore@@WBA@EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WBI@EAAKXZ @ 0x1801BF420 (-AddRef@COplockPropertyStore@@WBI@EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WCA@EAAKXZ @ 0x1801BF430 (-AddRef@COplockPropertyStore@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::AddRef(COplockPropertyStore *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 21);
}
