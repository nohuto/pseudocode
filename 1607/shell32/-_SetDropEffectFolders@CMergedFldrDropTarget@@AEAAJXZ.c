/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x18038BE68
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180386D50 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x18038770C (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18038A630 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x18038BBD4 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v1; // edi
  int i; // esi
  CMergedFolder *v4; // rcx
  struct CMergedFldrNamespace *v5; // rbx
  int v6; // esi
  unsigned int v7; // r15d
  _DWORD *v8; // r14
  int v9; // r12d
  int v10; // edi
  _DWORD *v11; // r13
  struct CMergedFldrNamespace *v12; // rbx
  int v13; // eax
  LPCITEMIDLIST *v14; // rax
  char *DropFolder; // rax
  int v16; // eax
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; i < (int)CMergedFolder::_NamespaceCount(*((CMergedFolder **)this + 3)); ++i )
  {
    v5 = CMergedFolder::_Namespace(v4, i);
    CMergedFldrNamespace::_EnsureReadPropertyBag(v5);
    if ( *((_DWORD *)v5 + 273) )
      ++v1;
  }
  v6 = 0;
  if ( v1 > 0 || *((_DWORD *)v4 + 41) )
  {
    v7 = 524 * (v1 - 1) + 532;
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, v7, &hMem);
    if ( v6 >= 0 )
    {
      v8 = hMem;
      v9 = 0;
      *((_DWORD *)hMem + 1) = v1;
      v10 = v1 - 1;
      *v8 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      v11 = &v8[131 * v10 + 2];
      do
      {
        if ( v10 < 0 )
          break;
        v12 = CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v9);
        CMergedFldrNamespace::_EnsureReadPropertyBag(v12);
        v13 = *((_DWORD *)v12 + 273);
        if ( v13 )
        {
          *v11 = v13;
          v14 = (LPCITEMIDLIST *)CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v9);
          DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v14);
          v16 = StringCchCopyW((char *)&v8[131 * v10-- + 3], 260LL, DropFolder);
          v6 = v16;
          v11 -= 131;
        }
        ++v9;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
        v6 = DataObj_SetBlob(*((struct IDataObject **)this + 6), word_1806BA908, v8, v7);
      LocalFree(v8);
    }
  }
  return (unsigned int)v6;
}
