/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804759A8
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x180475BE4 (--_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 */

void __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this)
{
  char *v2; // rbp
  unsigned int v3; // esi
  HDSA *v4; // rbx

  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v2 = (char *)this + 216;
  v3 = 0;
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  v4 = (HDSA *)((char *)this + 216);
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    if ( *v4 )
    {
      DSA_Destroy(*v4);
      *v4 = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 5 );
  `vector destructor iterator'(
    v2,
    8LL,
    5LL,
    (void (__fastcall *)(__int64))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
