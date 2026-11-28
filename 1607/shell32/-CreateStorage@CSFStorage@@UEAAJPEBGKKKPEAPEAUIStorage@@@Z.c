/*
 * XREFs of ?CreateStorage@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x180485100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFStorage::CreateStorage(
        CSFStorage *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStorage **a6)
{
  return CSFStorage::_CreateHelper(
           (CSFStorage *)((char *)this - 8),
           a2,
           a3,
           &GUID_0000000b_0000_0000_c000_000000000046,
           (void **)a6);
}
