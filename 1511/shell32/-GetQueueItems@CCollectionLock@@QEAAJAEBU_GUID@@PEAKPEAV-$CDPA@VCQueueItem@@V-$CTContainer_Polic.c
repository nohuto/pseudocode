/*
 * XREFs of ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18044D9B0
 * Callers:
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x180453C00 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800B4D78 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z @ 0x18044E4CC (-_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z.c)
 *     ?_s_TrimUndispatchableItems@CCollectionLock@@CAXPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18044E53C (-_s_TrimUndispatchableItems@CCollectionLock@@CAXPEAV-$CDPA@VCQueueItem@@V-$CTContainer_PolicyUnO.c)
 *     Template_jd @ 0x18049D8B4 (Template_jd.c)
 */

__int64 __fastcall CCollectionLock::GetQueueItems(__int64 a1, const struct _GUID *a2, _DWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  const struct _GUID *v5; // r15
  int TaskIndex; // edi
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned int *v10; // rax
  unsigned int v11; // ebp
  HDSA *v12; // rcx
  unsigned int i; // r15d
  _BYTE *Ptr; // rax
  _BYTE *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v22; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-78h]
  _DWORD *v24; // [rsp+38h] [rbp-70h]
  int v25; // [rsp+40h] [rbp-68h] BYREF
  _BYTE *v26; // [rsp+48h] [rbp-60h]

  *a3 = 0;
  v4 = a4;
  v24 = a3;
  v5 = a2;
  v23 = a4;
  TaskIndex = CCollectionLock::_GetTaskIndex((CCollectionLock *)a1, a2, &v22);
  if ( TaskIndex >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    v8 = *(_QWORD *)(a1 + 160);
    v9 = 56LL * v22;
    v10 = *(unsigned int **)(v9 + v8);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    if ( v11 )
    {
      v12 = (HDSA *)(v9 + v8 + 8);
      if ( *v12 || CDSA_Base<_GUID>::Create(v12, v11) )
      {
        ++*(_DWORD *)(a1 + 176);
        TaskIndex = 0;
        for ( i = 0; i < v11; ++i )
        {
          if ( TaskIndex < 0 )
          {
            v4 = v23;
            goto LABEL_19;
          }
          Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v9 + *(_QWORD *)(a1 + 160)), i);
          v15 = Ptr;
          if ( Ptr[16] )
          {
            v25 = *(_DWORD *)(a1 + 176);
            v16 = *(_QWORD *)(a1 + 160) + 8LL;
            v26 = Ptr;
            TaskIndex = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)(v9 + v16), &v25);
            if ( TaskIndex >= 0 )
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
        v4 = v23;
        if ( TaskIndex >= 0 )
        {
          *v24 = *(_DWORD *)(a1 + 176);
          v17 = *(_QWORD *)(a1 + 160);
          v18 = *(_QWORD *)(v9 + v17);
          *(_QWORD *)(v9 + v17) = 0LL;
          *v4 = v18;
        }
LABEL_19:
        v5 = a2;
      }
      else
      {
        TaskIndex = -2147024882;
      }
    }
    else
    {
      TaskIndex = -2147467259;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)(v9 + *(_QWORD *)(a1 + 160) + 24LL));
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( TaskIndex >= 0 )
      CCollectionLock::_s_TrimUndispatchableItems(v4);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_jd(v19, &Shell32_CollectionLock_GetQueueItems_Info, v5, v11);
  }
  return (unsigned int)TaskIndex;
}
