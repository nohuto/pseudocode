/*
 * XREFs of ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x180492034
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180495404 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemCommand@@QEAA@XZ @ 0x180492A78 (--0CItemCommand@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x1804951E0 (-RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
        _QWORD *a1,
        bool *a2,
        struct IShellItem **a3,
        struct IContextMenu **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 **a8,
        unsigned int *a9)
{
  CItemCommand *v13; // rbx
  CItemCommand *v14; // rax
  int v15; // esi

  *a1 = 0LL;
  v13 = 0LL;
  v14 = (CItemCommand *)operator new((DirectUI *)0x100, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v13 = CItemCommand::CItemCommand(v14);
    v15 = CItemCommand::RuntimeClassInitialize(v13, *a2, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v15 >= 0 )
      v15 = (**(__int64 (__fastcall ***)(CItemCommand *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85,
              a1);
  }
  else
  {
    v15 = -2147024882;
  }
  if ( v13 )
    (*(void (__fastcall **)(CItemCommand *))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)v15;
}
