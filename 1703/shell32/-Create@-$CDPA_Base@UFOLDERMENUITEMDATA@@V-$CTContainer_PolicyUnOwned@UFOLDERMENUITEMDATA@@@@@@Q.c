/*
 * XREFs of ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x180350A20
 * Callers:
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x18035079C (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x180350840 (--0CFolderMenu@@QEAA@XZ.c)
 * Callees:
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *a1 = v2;
  return v2 != 0LL;
}
