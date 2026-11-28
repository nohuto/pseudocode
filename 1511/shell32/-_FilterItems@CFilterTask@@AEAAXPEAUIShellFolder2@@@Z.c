/*
 * XREFs of ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18048FB6C
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18048DAA0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x18044D93C (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x18048EEA0 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18048F94C (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x180490D48 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 */

void __fastcall CFilterTask::_FilterItems(CFilterTask *this, struct IShellFolder *a2)
{
  int *v2; // rax
  struct IShellFolder2 *v3; // r12
  int v5; // r13d
  _DWORD *v6; // rax
  int v7; // r14d
  int i; // ebp
  const struct tagITEMKEY *ItemPtr; // r15
  int v10; // r12d
  bool v11; // cf
  int v12; // eax
  int *v13; // rax
  int *v14; // rax
  int v15; // edx
  int j; // ebp
  PVOID v17; // r15
  int v18; // eax
  int v19; // r14d
  struct _DSA *v20; // rcx
  int v21; // edx
  int *v22; // rax
  int v23; // edx

  v2 = (int *)*((_QWORD *)this + 11);
  v3 = (struct IShellFolder2 *)a2;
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
      if ( (int)CRunnableTask::ShouldContinue(this) < 0 )
        break;
      ItemPtr = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), i);
      v10 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)ItemPtr);
      if ( (*((_BYTE *)this + 128) & 2) == 0 && (v10 & 0x10000) == 0 )
      {
        v3 = (struct IShellFolder2 *)a2;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          ItemPtr,
          0x10000LL);
        v11 = (v10 & 0x10000) != 0;
        v3 = (struct IShellFolder2 *)a2;
        v12 = _FilterItem(
                *((struct IItemStore **)this + 12),
                ItemPtr,
                a2,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && v11,
                *((_DWORD *)this + 33));
        if ( (v12 & 2) != 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)ItemPtr, 1879048194, v12) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, ItemPtr) == -1 )
          {
            v14 = (int *)*((_QWORD *)this + 17);
            if ( v14 )
              v15 = *v14;
            else
              v15 = 0;
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 17), v15 - 1);
          }
          else
          {
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 10), i);
            v13 = (int *)*((_QWORD *)this + 10);
            --i;
            if ( v13 )
              v7 = *v13;
            else
              v7 = 0;
          }
        }
      }
      CFilterTask::_PostIncrResult(this, v3);
    }
  }
  if ( (*((_BYTE *)this + 128) & 5) != 0 )
  {
    for ( j = v5 - 1; j >= 0; --j )
    {
      if ( (int)CRunnableTask::ShouldContinue(this) < 0 )
        break;
      v17 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), j);
      v18 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)v17);
      v19 = v18;
      if ( (v18 & 0x20000000) == 0
        && ((v18 & 0x40000000) == 0 || (*((_BYTE *)this + 128) & 8) != 0 && (v18 & 0x10000) != 0)
        && ((*((_BYTE *)this + 128) & 4) != 0 || (v18 & 0x10000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, PVOID, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          v17,
          0x10000LL);
        if ( (_FilterItem(
                *((struct IItemStore **)this + 12),
                (const struct tagITEMKEY *)v17,
                (struct IShellFolder *)v3,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && (v19 & 0x10000) != 0,
                *((_DWORD *)this + 33)) & 2) == 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)v17, 1879048194, 0) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v17) == -1 )
          {
            v22 = (int *)*((_QWORD *)this + 17);
            if ( v22 )
              v23 = *v22;
            else
              v23 = 0;
            v21 = v23 - 1;
            v20 = (struct _DSA *)*((_QWORD *)this + 17);
          }
          else
          {
            v20 = (struct _DSA *)*((_QWORD *)this + 11);
            v21 = j;
          }
          g_pfn_DSA_DeleteItem(v20, v21);
        }
      }
      CFilterTask::_PostIncrResult(this, v3);
    }
  }
}
