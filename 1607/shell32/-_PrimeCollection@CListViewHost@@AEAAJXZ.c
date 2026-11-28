/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x18007DFA0 (WrapSinkAndAdviseItem.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x180091F78 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800BAEE0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800BB6B0 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800BB748 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800BBEBC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180444730 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180448B74 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeCollection(CListViewHost *this)
{
  unsigned int v2; // r15d
  unsigned int v3; // edi
  unsigned int v4; // r14d
  _DWORD *v5; // rax
  int v6; // ecx
  signed int v7; // eax
  signed int v8; // edx
  _DWORD *v9; // rcx
  int v10; // ecx
  int Item; // esi
  struct IItem **ItemPtr; // rax
  struct IItem **v13; // r15
  struct IItem *v14; // rcx
  __int64 v15; // r9
  int v16; // edi
  int v17; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  int v21; // edi
  char *v22; // r12
  struct IItem *v23; // rax
  volatile signed __int32 *v24; // rax
  volatile signed __int32 *v25; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int *v30; // rax
  unsigned int v31; // r13d
  unsigned int v32; // eax
  unsigned int v33; // r12d
  __int64 v34; // rcx
  __int64 v35; // rcx
  struct IItem *v36; // [rsp+48h] [rbp-39h]
  unsigned int v37; // [rsp+48h] [rbp-39h]
  unsigned int VisibleSlotCount; // [rsp+50h] [rbp-31h]
  int updated; // [rsp+54h] [rbp-2Dh]
  __int64 v40; // [rsp+58h] [rbp-29h]
  CViewGroup **v41; // [rsp+58h] [rbp-29h]
  struct IItem *v42; // [rsp+60h] [rbp-21h] BYREF
  _QWORD *v43; // [rsp+68h] [rbp-19h] BYREF
  int v44; // [rsp+70h] [rbp-11h] BYREF
  unsigned int v45; // [rsp+74h] [rbp-Dh] BYREF
  struct IListControlHost *v46; // [rsp+78h] [rbp-9h] BYREF
  __int64 v47; // [rsp+80h] [rbp-1h] BYREF
  char v48[8]; // [rsp+88h] [rbp+7h] BYREF
  _QWORD v49[2]; // [rsp+90h] [rbp+Fh] BYREF
  int v50; // [rsp+A0h] [rbp+1Fh]

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(this, 0);
  v2 = VisibleSlotCount;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
  {
    v3 = CListViewHost::_PrimeGroupCollection(this, VisibleSlotCount);
    goto LABEL_39;
  }
  updated = CListViewHost::_UpdateCachedItems(this, 0, VisibleSlotCount);
  v3 = updated;
  if ( updated >= 0 )
  {
    v4 = 0;
    if ( VisibleSlotCount )
    {
      while ( 1 )
      {
        v5 = (_DWORD *)*((_QWORD *)this + 20);
        v42 = 0LL;
        v6 = v5 ? *v5 : 0;
        v7 = *((_DWORD *)this + 42);
        v8 = v6 + v7 - 1;
        v9 = (_DWORD *)*((_QWORD *)this + 20);
        v10 = v9 ? *v9 : 0;
        if ( v10 && (int)v4 >= v7 && (int)v4 <= v8 )
          break;
        v35 = *((_QWORD *)this + 52);
        if ( v35 && *((_DWORD *)this + 108) == v4 )
        {
          Item = WrapSinkAndAdviseItem(v35, (__int64)this + 96, *((_QWORD *)this + 32), (_DWORD *)this + 106);
          if ( Item < 0 )
            goto LABEL_72;
          v42 = (struct IItem *)*((_QWORD *)this + 52);
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v42 + 8LL))(v42);
        }
        else
        {
          Item = CListViewHost::_GetItem(this, v4, &v42);
        }
LABEL_34:
        if ( Item < 0 )
          goto LABEL_72;
        (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v42 + 64LL))(v42, 1LL);
        if ( v42 )
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( ++v4 >= v2 )
          goto LABEL_38;
      }
      Item = 0;
      ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v4 - v7);
      v13 = ItemPtr;
      v14 = *ItemPtr;
      if ( *ItemPtr )
      {
LABEL_32:
        v42 = v14;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v13 + 8LL))(*v13);
LABEL_33:
        v2 = VisibleSlotCount;
        goto LABEL_34;
      }
      *ItemPtr = 0LL;
      v15 = *((_QWORD *)this + 41);
      if ( !v15 )
        goto LABEL_72;
      v43 = 0LL;
      v16 = 0;
      v17 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v15 + 24LL))(
              v15,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v43);
      v18 = v43;
      if ( v17 >= 0 )
      {
        if ( !v43 )
          goto LABEL_21;
        v19 = *v43;
        v47 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v19 + 56))(
               v43,
               v49,
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v47) >= 0 )
        {
          if ( v50 )
            goto LABEL_51;
          v28 = v49[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
          if ( v49[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
            v28 = v49[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
          if ( v28 )
LABEL_51:
            v16 = 1;
        }
        if ( v47 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        v18 = v43;
      }
      if ( v18 )
        (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
LABEL_21:
      if ( v16 )
      {
        v29 = *((_QWORD *)this + 55);
        if ( !v29 )
        {
          v30 = (unsigned int *)*((_QWORD *)this + 22);
          v21 = 0;
          v31 = 0;
          if ( v30 )
            v32 = *v30;
          else
            v32 = 0;
          v37 = v32;
          do
          {
            if ( *v13 || Item >= v32 )
              break;
            v41 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), Item);
            v33 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v41 + 5)) + v31;
            if ( v4 < v33 )
              v21 = CViewGroup::GetItem(*v41, v4 - v31, v13);
            v32 = v37;
            v31 = v33;
            ++Item;
          }
          while ( v21 >= 0 );
          if ( v21 < 0 )
          {
LABEL_72:
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v42);
LABEL_38:
            v3 = updated;
            goto LABEL_39;
          }
          if ( !*v13 )
            v21 = -2147467259;
LABEL_24:
          if ( v21 < 0 )
            goto LABEL_72;
          v40 = *((_QWORD *)this + 32);
          v22 = (char *)this + 96;
          v23 = *v13;
          *((_DWORD *)v13 + 2) = 0;
          Item = -2147024882;
          v36 = v23;
          v24 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v25 = v24;
          if ( v24 )
          {
            *((_DWORD *)v24 + 2) = 1;
            *(_QWORD *)v24 = &CItemEventSink::`vftable';
            *((_QWORD *)v24 + 2) = v40;
            CurrentThreadId = GetCurrentThreadId();
            *((_QWORD *)v25 + 4) = v22;
            *((_DWORD *)v25 + 6) = CurrentThreadId;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 8LL))((char *)this + 96);
          }
          else
          {
            v25 = 0LL;
          }
          if ( v25 )
          {
            Item = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, struct IItem **))(*(_QWORD *)v36 + 96LL))(
                     v36,
                     v25,
                     v13 + 1);
            if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
            {
              v34 = *((_QWORD *)v25 + 4);
              *(_QWORD *)v25 = &CItemEventSink::`vftable';
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
              CZeroInitNew::operator delete((void *)v25);
            }
          }
          if ( Item < 0 )
            goto LABEL_72;
          v14 = *v13;
          if ( !*v13 )
            goto LABEL_33;
          goto LABEL_32;
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v29 + 32LL))(
                v29,
                v4,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v13);
      }
      else
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 41)
                                                                                         + 56LL))(
                *((_QWORD *)this + 41),
                *((unsigned int *)this + 80),
                v4,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v13);
      }
      v21 = v20;
      goto LABEL_24;
    }
  }
LABEL_39:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, unsigned int *))(**((_QWORD **)this + 41) + 32LL))(
    *((_QWORD *)this + 41),
    1LL,
    0LL,
    v48,
    &v44,
    &v45);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(*((struct IItemCollection **)this + 41)) && v44 )
    CListViewHost::OnCollectionChanged((__int64)this + 88, v45, 0);
  v46 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v46) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v46 + 216LL))(v46);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v46);
  return v3;
}
