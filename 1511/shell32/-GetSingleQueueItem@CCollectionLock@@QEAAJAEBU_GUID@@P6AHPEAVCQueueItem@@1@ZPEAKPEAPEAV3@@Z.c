/*
 * XREFs of ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x18044DB78
 * Callers:
 *     ?InternalResumeRT@CCollectionTask@@UEAAJXZ @ 0x180453B60 (-InternalResumeRT@CCollectionTask@@UEAAJXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x180005C0C (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800B4D78 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z @ 0x18044E4CC (-_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z.c)
 *     Template_jd @ 0x18049D8B4 (Template_jd.c)
 */

__int64 __fastcall CCollectionLock::GetSingleQueueItem(
        CCollectionLock *this,
        const struct _GUID *a2,
        int (__fastcall *a3)(PVOID, PVOID),
        unsigned int *a4,
        struct CQueueItem **a5)
{
  int TaskIndex; // edi
  struct _DPA *v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  int *v11; // rax
  int v12; // r14d
  _BYTE *Ptr; // r12
  _DWORD *v14; // rcx
  struct _DPA *v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // r14d
  PVOID v19; // r12
  int i; // ebx
  struct _DPA *v21; // rcx
  int v22; // eax
  PVOID v23; // rdi
  HDSA *v24; // rcx
  PVOID v25; // rax
  PVOID v26; // r12
  __int64 v27; // rcx
  struct CQueueItem *v28; // rax
  unsigned int *v29; // rax
  unsigned int v30; // ebx
  __int64 v31; // rcx
  struct _DPA *v32; // rbx
  unsigned int v34; // [rsp+20h] [rbp-98h] BYREF
  HDPA hdpa; // [rsp+28h] [rbp-90h] BYREF
  unsigned int *v36; // [rsp+30h] [rbp-88h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp-80h]
  const struct _GUID *v38; // [rsp+40h] [rbp-78h]
  struct CQueueItem **v39; // [rsp+48h] [rbp-70h]
  int v40; // [rsp+50h] [rbp-68h] BYREF
  PVOID v41; // [rsp+58h] [rbp-60h]

  v36 = a4;
  v39 = a5;
  v38 = a2;
  *a5 = 0LL;
  *a4 = 0;
  TaskIndex = CCollectionLock::_GetTaskIndex(this, a2, &v34);
  if ( TaskIndex >= 0 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v8 = 0LL;
    v9 = *((_QWORD *)this + 20);
    v10 = 56LL * v34;
    hdpa = 0LL;
    v11 = *(int **)(v10 + v9);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    while ( --v12 >= 0 )
    {
      if ( TaskIndex < 0 )
        goto LABEL_38;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v10 + v9), v12);
      if ( !Ptr[16] )
      {
        if ( !v8 )
        {
          v14 = *(_DWORD **)(v10 + v9);
          if ( v14 )
            LODWORD(v14) = *v14;
          hdpa = g_pfn_DPA_Create((int)v14);
          v8 = hdpa;
          if ( !hdpa )
            goto LABEL_13;
        }
        if ( DPA_InsertPtr(v8, 0x7FFFFFFF, Ptr) != -1 )
        {
          TaskIndex = 0;
          g_pfn_DPA_DeletePtr(*(HDPA *)(v10 + v9), v12);
        }
        else
        {
LABEL_13:
          TaskIndex = -2147024882;
        }
      }
    }
    if ( TaskIndex >= 0 )
    {
      v15 = *(struct _DPA **)(v10 + v9);
      if ( v15 )
        v16 = *(_DWORD *)v15;
      else
        v16 = 0;
      if ( v16 > 0 )
      {
        if ( v15 )
          v17 = *(_DWORD *)v15;
        else
          v17 = 0;
        v18 = v17 - 1;
        if ( a3 )
        {
          v19 = g_pfn_DPA_GetPtr(v15, v18);
          for ( i = 0; ; ++i )
          {
            v21 = *(struct _DPA **)(v10 + v9);
            v22 = v21 ? *(_DWORD *)v21 : 0;
            if ( i >= v22 - 1 )
              break;
            v23 = g_pfn_DPA_GetPtr(v21, i);
            if ( a3(v23, v19) > 0 )
            {
              v19 = v23;
              v18 = i;
            }
          }
        }
        v24 = (HDSA *)(*((_QWORD *)this + 20) + v10 + 8);
        if ( *v24 || CDSA_Base<_GUID>::Create(v24, 32) )
        {
          ++*((_DWORD *)this + 44);
          v25 = g_pfn_DPA_GetPtr(*(HDPA *)(v10 + v9), v18);
          v40 = *((_DWORD *)this + 44);
          v26 = v25;
          v27 = *((_QWORD *)this + 20) + 8LL;
          v41 = v25;
          TaskIndex = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)(v10 + v27), &v40);
          if ( TaskIndex >= 0 )
          {
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v26 + 8LL))(v26);
            v28 = (struct CQueueItem *)g_pfn_DPA_DeletePtr(*(HDPA *)(v10 + v9), v18);
            *v39 = v28;
            *v36 = *((_DWORD *)this + 44);
          }
        }
        else
        {
          TaskIndex = -2147024882;
        }
      }
      else
      {
        TaskIndex = -2147467259;
        SafeRelease<IUpdatableItemSet>((__int64 *)(*((_QWORD *)this + 20) + v10 + 24));
      }
    }
LABEL_38:
    v29 = *(unsigned int **)(v10 + v9);
    if ( v29 )
      v30 = *v29;
    else
      v30 = 0;
    LeaveCriticalSection(lpCriticalSection);
    CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
      &hdpa,
      (int (__stdcall *)(void *, void *))DPA_ReleaseCB<IChildId>);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_jd(v31, &Shell32_CollectionLock_GetSingleQueueItem_Info, v38, v30);
    v32 = hdpa;
    if ( hdpa && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v32, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)TaskIndex;
}
