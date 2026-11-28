/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ @ 0x1800E2FE8
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800E53A4 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x1800E533C (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  int i; // esi
  struct APPLETTASKS *ItemPtr; // rax
  CControlPanelTasks *v7; // rcx
  struct _DSA *v8; // rcx
  unsigned int v9; // esi
  HDSA *v10; // rdi

  v2 = *(struct _DSA **)this;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CControlPanelTasks::_DestroyTaskCB, 0LL);
    *(_QWORD *)this = 0LL;
  }
  if ( *((_QWORD *)this + 13) )
  {
    v3 = (int *)*((_QWORD *)this + 13);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = (struct APPLETTASKS *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v7, ItemPtr);
    }
    v8 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      DSA_Destroy(v8);
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  v9 = 0;
  v10 = (HDSA *)((char *)this + 8);
  do
  {
    if ( *v10 )
    {
      g_pfn_DSA_DestroyCallback(*v10, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
      *v10 = 0LL;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0xC );
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
}
