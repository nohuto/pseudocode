/*
 * XREFs of ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18011F520
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall CIconListControl::_InitializeLists(CIconListControl *this, unsigned int cGrow)
{
  unsigned int v4; // ebx
  HIMAGELIST v5; // rax
  int v6; // edx
  int v7; // ecx
  HIMAGELIST v8; // rax

  v4 = -2147467259;
  v5 = ImageList_Create(*((_DWORD *)this + 94), *((_DWORD *)this + 95), 0x20u, 0, cGrow);
  v6 = *((_DWORD *)this + 95);
  v7 = *((_DWORD *)this + 94);
  *((_QWORD *)this + 42) = v5;
  v8 = ImageList_Create(v7, v6, 0x2020u, 0, cGrow);
  *((_QWORD *)this + 43) = v8;
  if ( *((_QWORD *)this + 42)
    && v8
    && (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                       (char *)this + 352,
                       cGrow) )
  {
    return 0;
  }
  return v4;
}
