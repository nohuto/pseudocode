/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x1800CED44 (WrapSinkAndAdviseItem.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x1800DC82C (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800E9BB4 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800E9C54 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800EA390 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GCItemEventSink@@AEAAPEAXI@Z @ 0x18021F18C (--_GCItemEventSink@@AEAAPEAXI@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180441160 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18044611C (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeCollection(CListViewHost *this)
{
  unsigned int v2; // r12d
  int updated; // eax
  unsigned int v4; // r14d
  unsigned int v5; // r14d
  int *v6; // rax
  int v7; // ecx
  signed int v8; // eax
  signed int v9; // edx
  _DWORD *v10; // rcx
  int Item; // r15d
  struct IItem **ItemPtr; // rax
  struct IItem **v13; // r12
  struct IItem *v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  int v20; // ebx
  struct IItem *v21; // rcx
  char *v22; // r13
  __int64 v23; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v25; // rdi
  unsigned int v26; // edx
  __int64 v28; // rax
  __int64 v29; // rdi
  _DWORD *v30; // rax
  unsigned int v31; // r13d
  unsigned int v32; // edi
  unsigned int v33; // r15d
  __int64 v34; // rcx
  int v35; // [rsp+38h] [rbp-39h]
  int v36; // [rsp+3Ch] [rbp-35h]
  unsigned int VisibleSlotCount; // [rsp+40h] [rbp-31h]
  struct IItem *v38; // [rsp+48h] [rbp-29h]
  CViewGroup **v39; // [rsp+48h] [rbp-29h]
  struct IItem *v40; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v42; // [rsp+60h] [rbp-11h] BYREF
  struct IListControlHost *v43; // [rsp+68h] [rbp-9h] BYREF
  BOOL v44; // [rsp+70h] [rbp-1h] BYREF
  __int64 v45; // [rsp+78h] [rbp+7h] BYREF
  char v46[8]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v47[2]; // [rsp+88h] [rbp+17h] BYREF
  int v48; // [rsp+98h] [rbp+27h]

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(this, 0);
  v2 = VisibleSlotCount;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
  {
    updated = CListViewHost::_PrimeGroupCollection(this, VisibleSlotCount);
    goto LABEL_44;
  }
  updated = CListViewHost::_UpdateCachedItems(this, 0, VisibleSlotCount);
  v35 = updated;
  v4 = updated;
  if ( updated < 0 )
    goto LABEL_39;
  v5 = 0;
  if ( !VisibleSlotCount )
  {
LABEL_44:
    v4 = updated;
    goto LABEL_39;
  }
  while ( 1 )
  {
    v40 = 0LL;
    v6 = (int *)*((_QWORD *)this + 20);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *((_DWORD *)this + 42);
    v9 = v7 + v8 - 1;
    v10 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( (_DWORD)v10 && (int)v5 >= v8 && (int)v5 <= v9 )
      break;
    v34 = *((_QWORD *)this + 52);
    if ( v34 && *((_DWORD *)this + 108) == v5 )
    {
      Item = WrapSinkAndAdviseItem(
               v34,
               (CListViewHost *)((char *)this + 96),
               *((HWND *)this + 32),
               (_DWORD *)this + 106);
      if ( Item < 0 )
        goto LABEL_70;
      v40 = (struct IItem *)*((_QWORD *)this + 52);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v40 + 8LL))(v40);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, v5, &v40);
    }
LABEL_34:
    if ( Item < 0 )
      goto LABEL_70;
    (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v40 + 64LL))(v40, 1LL);
    if ( v40 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v40 + 16LL))(v40);
    if ( ++v5 >= v2 )
      goto LABEL_38;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v5 - v8);
  v13 = ItemPtr;
  v14 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_32:
    v40 = v14;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v13 + 8LL))(*v13);
LABEL_33:
    v2 = VisibleSlotCount;
    goto LABEL_34;
  }
  *ItemPtr = 0LL;
  v15 = *((_QWORD *)this + 41);
  if ( !v15 )
    goto LABEL_70;
  v41 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v15 + 24LL))(
          v15,
          &GUID_6bc63938_8254_4965_9680_565933185060,
          &v41);
  v17 = v41;
  if ( v16 >= 0 )
  {
    if ( !v41 )
      goto LABEL_21;
    v18 = *v41;
    v45 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v18 + 56))(
           v41,
           v47,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v45) >= 0 )
    {
      if ( v48 )
        goto LABEL_50;
      v28 = v47[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v47[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v28 = v47[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v28 )
LABEL_50:
        Item = 1;
    }
    if ( v45 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    v17 = v41;
  }
  if ( v17 )
    (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
LABEL_21:
  if ( !Item )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 41) + 56LL))(
            *((_QWORD *)this + 41),
            *((unsigned int *)this + 80),
            v5,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v13);
LABEL_23:
    v20 = v19;
    goto LABEL_24;
  }
  v29 = *((_QWORD *)this + 55);
  if ( v29 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v29 + 32LL))(
            *((_QWORD *)this + 55),
            v5,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v13);
    goto LABEL_23;
  }
  v30 = (_DWORD *)*((_QWORD *)this + 22);
  v20 = 0;
  v31 = 0;
  if ( v30 )
    LODWORD(v30) = *v30;
  v32 = 0;
  v36 = (int)v30;
  do
  {
    if ( *v13 || v32 >= (unsigned int)v30 )
      break;
    v39 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v32);
    v33 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v39 + 5)) + v31;
    if ( v5 < v33 )
      v20 = CViewGroup::GetItem(*v39, v5 - v31, v13);
    LODWORD(v30) = v36;
    ++v32;
    v31 = v33;
  }
  while ( v20 >= 0 );
  if ( v20 >= 0 )
  {
    if ( !*v13 )
      v20 = -2147467259;
LABEL_24:
    if ( v20 < 0 )
      goto LABEL_70;
    v21 = *v13;
    v22 = (char *)this + 96;
    v23 = *((_QWORD *)this + 32);
    Item = -2147024882;
    *((_DWORD *)v13 + 2) = 0;
    v38 = v21;
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    if ( v25 )
    {
      *((_DWORD *)v25 + 2) = 1;
      *(_QWORD *)v25 = &CItemEventSink::`vftable';
      *((_QWORD *)v25 + 2) = v23;
      *((_DWORD *)v25 + 6) = GetCurrentThreadId();
      *((_QWORD *)v25 + 4) = v22;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 8LL))((char *)this + 96);
    }
    else
    {
      v25 = 0LL;
    }
    if ( v25 )
    {
      Item = (*(__int64 (__fastcall **)(struct IItem *, LPVOID, struct IItem **))(*(_QWORD *)v38 + 96LL))(
               v38,
               v25,
               v13 + 1);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 2, 0xFFFFFFFF) == 1 )
        CItemEventSink::`scalar deleting destructor'((CItemEventSink *)v25, v26);
    }
    if ( Item < 0 )
      goto LABEL_70;
    v14 = *v13;
    if ( !*v13 )
      goto LABEL_33;
    goto LABEL_32;
  }
LABEL_70:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v40);
LABEL_38:
  v4 = v35;
LABEL_39:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *, BOOL *, unsigned int *))(**((_QWORD **)this + 41) + 32LL))(
    *((_QWORD *)this + 41),
    1LL,
    0LL,
    v46,
    &v44,
    &v42);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(*((struct IItemCollection **)this + 41)) && v44 )
    CListViewHost::OnCollectionChanged((__int64)this + 88, v42, 0);
  v43 = 0LL;
  if ( CListViewHost::_GetHost(this, &v43) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v43 + 216LL))(v43);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v43);
  return v4;
}
