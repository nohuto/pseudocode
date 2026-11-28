/*
 * XREFs of CNetFolderViewCB_CreateInstance @ 0x18046BCA4
 * Callers:
 *     ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032EDC0 (-CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolder@@@Z @ 0x18046B798 (--0CNetFolderViewCB@@QEAA@PEAVCNetFolder@@@Z.c)
 */

__int64 __fastcall CNetFolderViewCB_CreateInstance(const struct _ITEMIDLIST_ABSOLUTE **a1, _QWORD *a2)
{
  CNetFolderViewCB *v4; // rax
  CNetFolderViewCB *v5; // rsi
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CNetFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v4 )
    v5 = CNetFolderViewCB::CNetFolderViewCB(v4, a1);
  else
    v5 = 0LL;
  if ( !v5 )
    return 2147942414LL;
  v7 = (**(__int64 (__fastcall ***)(CNetFolderViewCB *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
         a2);
  (*(void (__fastcall **)(CNetFolderViewCB *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
