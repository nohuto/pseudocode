/*
 * XREFs of ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803FADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FB2F0 (-_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSFStorage::OpenStream(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  unsigned int v6; // eax

  v6 = CSFStorage::_BindByName(
         (CSFStorage *)((char *)this - 8),
         a2,
         a3,
         a4,
         &GUID_0000000c_0000_0000_c000_000000000046,
         (void **)a6);
  return MapWin32ErrorToSTG(v6);
}
