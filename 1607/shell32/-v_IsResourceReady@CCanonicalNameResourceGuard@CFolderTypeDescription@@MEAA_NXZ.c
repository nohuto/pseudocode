/*
 * XREFs of ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180103F60
 * Callers:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801034F0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CCanonicalNameResourceGuard *this)
{
  return *(_WORD *)(*((_QWORD *)this + 2) + 96LL) != 0;
}
