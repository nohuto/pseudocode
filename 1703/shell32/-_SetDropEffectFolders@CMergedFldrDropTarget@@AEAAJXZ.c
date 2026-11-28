/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1802F61EC
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1230 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1802F1BD4 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F4A38 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v1; // edi
  int i; // ebx
  __int64 v4; // rcx
  _DWORD *v5; // rax
  struct _DPA *v6; // rcx
  CMergedFldrNamespace *Ptr; // rbp
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // r12d
  _DWORD *v11; // r14
  int v12; // r15d
  int v13; // edi
  _DWORD *v14; // r13
  struct _DPA *v15; // rcx
  CMergedFldrNamespace *v16; // rbp
  int v17; // eax
  struct _DPA *v18; // rcx
  LPCITEMIDLIST *v19; // rax
  char *DropFolder; // rax
  int v21; // eax
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(_DWORD **)(v4 + 96);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    v6 = *(struct _DPA **)(v4 + 96);
    if ( v6 )
      Ptr = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v6, i);
    else
      Ptr = 0LL;
    CMergedFldrNamespace::_EnsureReadPropertyBag(Ptr);
    v8 = v1 + 1;
    if ( !*((_DWORD *)Ptr + 273) )
      v8 = v1;
    v1 = v8;
  }
  v9 = 0;
  if ( v1 > 0 || *(_DWORD *)(v4 + 164) )
  {
    v10 = 524 * v1 + 8;
    v9 = CTLocalAllocPolicy::Alloc((void *)v4, 64, v10, &hMem);
    if ( v9 >= 0 )
    {
      v11 = hMem;
      v12 = 0;
      *((_DWORD *)hMem + 1) = v1;
      v13 = v1 - 1;
      *v11 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      v14 = &v11[131 * v13 + 2];
      do
      {
        if ( v13 < 0 )
          break;
        v15 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
        if ( v15 )
          v16 = (CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v15, v12);
        else
          v16 = 0LL;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v16);
        v17 = *((_DWORD *)v16 + 273);
        if ( v17 )
        {
          *v14 = v17;
          v18 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
          if ( v18 )
            v19 = (LPCITEMIDLIST *)g_pfn_DPA_GetPtr(v18, v12);
          else
            v19 = 0LL;
          DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v19);
          v21 = StringCchCopyW((char *)&v11[131 * v13-- + 3], 260LL, DropFolder);
          v9 = v21;
          v14 -= 131;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
        v9 = DataObj_SetBlob(*((struct IDataObject **)this + 6), word_1805EC1A6, v11, v10);
      LocalFree(v11);
    }
  }
  return (unsigned int)v9;
}
