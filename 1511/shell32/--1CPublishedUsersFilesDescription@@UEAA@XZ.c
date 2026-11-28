/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x18047DE48
 * Callers:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x18047E038 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(
        CPublishedUsersFilesDescription *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  if ( *((_QWORD *)this + 10) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 10);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        *((_QWORD *)this + 10) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 10) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 9) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 9);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        *((_QWORD *)this + 9) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 9) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 8);
      if ( v4 )
      {
        g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        *((_QWORD *)this + 8) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 8) = 0LL;
      }
    }
  }
  CPublishBase::~CPublishBase((CPublishedUsersFilesDescription *)((char *)this + 16));
}
