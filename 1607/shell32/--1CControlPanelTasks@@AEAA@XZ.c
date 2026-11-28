/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ @ 0x18012A5FC
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x18012A8D8 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x180002128 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18012C524 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x18012C664 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // esi
  int i; // ebp
  struct APPLETTASKS *ItemPtr; // rax
  CControlPanelTasks *v7; // rcx
  struct _DSA *v8; // rcx
  __int64 v9; // rax

  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this,
    (int (__stdcall *)(void *, void *))CControlPanelTasks::_DestroyTaskCB);
  v2 = 0;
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
  v9 = 0LL;
  do
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((char *)this + 8 * v9 + 8);
    v9 = ++v2;
  }
  while ( (unsigned __int64)v2 < 0xC );
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
}
