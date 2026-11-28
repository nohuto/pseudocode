/*
 * XREFs of ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x180010F00
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ImageList_Create @ 0x1800C1FE8 (ImageList_Create.c)
 */

__int64 __fastcall CIconListControl::_InitializeLists(CIconListControl *this, unsigned int cGrow)
{
  unsigned int v4; // ebx
  HIMAGELIST v5; // rax
  int v6; // edx
  int v7; // ecx
  HIMAGELIST v8; // rax

  v4 = -2147467259;
  v5 = ImageList_Create(*((_DWORD *)this + 96), *((_DWORD *)this + 97), 0x20u, 0, cGrow);
  v6 = *((_DWORD *)this + 97);
  v7 = *((_DWORD *)this + 96);
  *((_QWORD *)this + 43) = v5;
  v8 = ImageList_Create(v7, v6, 0x2020u, 0, cGrow);
  *((_QWORD *)this + 44) = v8;
  if ( *((_QWORD *)this + 43)
    && v8
    && (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                       (char *)this + 360,
                       cGrow) )
  {
    return 0;
  }
  return v4;
}
