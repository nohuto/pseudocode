/*
 * XREFs of ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DB554
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1803D95F0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1803B9B6C (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x1803DAA40 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1803DB38C (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DC778 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 */

void __fastcall CFilterTask::_FilterItems(CFilterTask *this, struct IShellFolder *a2)
{
  int *v2; // rax
  int v5; // r14d
  _DWORD *v6; // rax
  int v7; // esi
  int i; // edi
  const struct tagITEMKEY *ItemPtr; // rbp
  int v10; // r15d
  int v11; // eax
  int *v12; // rax
  int *v13; // rax
  int v14; // edx
  int j; // edi
  PVOID v16; // rbp
  int v17; // eax
  int v18; // esi
  struct _DSA *v19; // rcx
  int v20; // edx
  int *v21; // rax
  int v22; // edx

  v2 = (int *)*((_QWORD *)this + 11);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( (*((_BYTE *)this + 128) & 3) != 0 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 10);
    v7 = v6 ? *v6 : 0;
    for ( i = 0; i < v7; ++i )
    {
      if ( *((_DWORD *)this + 16) )
        break;
      ItemPtr = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), i);
      v10 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)ItemPtr);
      if ( (*((_BYTE *)this + 128) & 2) != 0 || (v10 & 0x10000) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          ItemPtr,
          0x10000LL);
        v11 = _FilterItem(
                *((struct IItemStore **)this + 12),
                ItemPtr,
                a2,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && (v10 & 0x10000) != 0,
                *((_DWORD *)this + 33));
        if ( (v11 & 2) != 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)ItemPtr, 1879048194, v11) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, ItemPtr) == -1 )
          {
            v13 = (int *)*((_QWORD *)this + 17);
            if ( v13 )
              v14 = *v13;
            else
              v14 = 0;
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 17), v14 - 1);
          }
          else
          {
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 10), i);
            v12 = (int *)*((_QWORD *)this + 10);
            --i;
            if ( v12 )
              v7 = *v12;
            else
              v7 = 0;
          }
        }
      }
      CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
    }
  }
  if ( (*((_BYTE *)this + 128) & 5) != 0 )
  {
    for ( j = v5 - 1; j >= 0; --j )
    {
      if ( *((_DWORD *)this + 16) )
        break;
      v16 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), j);
      v17 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)v16);
      v18 = v17;
      if ( (v17 & 0x20000000) == 0
        && ((v17 & 0x40000000) == 0 || (*((_BYTE *)this + 128) & 8) != 0 && (v17 & 0x10000) != 0)
        && ((*((_BYTE *)this + 128) & 4) != 0 || (v17 & 0x10000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, PVOID, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          v16,
          0x10000LL);
        if ( (_FilterItem(
                *((struct IItemStore **)this + 12),
                (const struct tagITEMKEY *)v16,
                a2,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && (v18 & 0x10000) != 0,
                *((_DWORD *)this + 33)) & 2) == 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)v16, 1879048194, 0) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v16) == -1 )
          {
            v21 = (int *)*((_QWORD *)this + 17);
            if ( v21 )
              v22 = *v21;
            else
              v22 = 0;
            v20 = v22 - 1;
            v19 = (struct _DSA *)*((_QWORD *)this + 17);
          }
          else
          {
            v19 = (struct _DSA *)*((_QWORD *)this + 11);
            v20 = j;
          }
          g_pfn_DSA_DeleteItem(v19, v20);
        }
      }
      CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
    }
  }
}
