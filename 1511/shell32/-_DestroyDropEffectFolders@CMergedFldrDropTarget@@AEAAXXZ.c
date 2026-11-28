/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x1802F5210
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1802F12B0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

void __fastcall CMergedFldrDropTarget::_DestroyDropEffectFolders(CMergedFldrDropTarget *this)
{
  _DWORD *v2; // rax
  void *v3; // rbx

  v2 = LocalAlloc(0x40u, 8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = 0;
    DataObj_SetBlob(*((_QWORD *)this + 6), (unsigned __int16)word_180707A58, v2, 8LL);
    LocalFree(v3);
  }
}
