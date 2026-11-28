/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x18030B230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180308DA8 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rsi

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(
                                               (DirectUI *)0x88,
                                               (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CExplorerCommandOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
