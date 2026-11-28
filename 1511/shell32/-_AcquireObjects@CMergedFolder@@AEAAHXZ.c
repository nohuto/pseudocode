/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F45A4
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F5E90 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802F03CC (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1802F2720 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F5024 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F68D0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1802F6B3C (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 *     DPA_Merge @ 0x180563FA0 (DPA_Merge.c)
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(CMergedFolder *this)
{
  struct _DPA *v1; // r14
  unsigned int i; // r15d
  struct CMergedFldrNamespace *v4; // rax
  HDPA *v5; // r12
  HDPA v6; // rax
  CMergedFolder *v7; // rcx
  CMergedFldrItem *v8; // rbx
  struct _DPA *v9; // rcx
  struct _ITEMID_CHILD *v11; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-10h] BYREF

  *((_DWORD *)this + 39) = 1;
  v1 = 0LL;
  v12 = 0LL;
  for ( i = 0; ; ++i )
  {
    v4 = CMergedFolder::_Namespace(this, i);
    if ( !v4 )
      break;
    v5 = (HDPA *)((char *)this + 136);
    if ( i )
      v5 = &v12;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v4 + 32LL))(
            *(_QWORD *)v4,
            0LL,
            2048LL,
            &v14) )
    {
      if ( *v5 || (v6 = g_pfn_DPA_Create(4), *v5 = v6, v1 = v12, v6) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   1LL,
                   &pv,
                   v15) )
        {
          v8 = (CMergedFldrItem *)DirectUI::HAllocAndZero((DirectUI *)0x20);
          if ( v8 )
          {
            if ( CMergedFolder::_CreateWrap(v7, (const struct _ITEMID_CHILD *)pv, i, 0, &v11) >= 0
              && (unsigned int)CMergedFldrItem::Init(v8, (struct IShellFolder *)this + 2, v11, i)
              && DPA_InsertPtr(*v5, 0x7FFFFFFF, v8) != -1 )
            {
              v8 = 0LL;
            }
            if ( v8 )
              CMergedFldrItem::`scalar deleting destructor'(v8);
          }
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v1 && !*((_QWORD *)this + 17) )
    {
      *((_QWORD *)this + 17) = v1;
      v1 = 0LL;
      v12 = 0LL;
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 17);
    if ( v9 )
    {
      if ( v1 )
      {
        DPA_Merge(v9, v1, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, (LPARAM)this);
        g_pfn_DPA_DestroyCallback(v1, CMergedFolder::_DestroyObjectsProc, 0LL);
        v1 = 0LL;
        v12 = 0LL;
      }
      else
      {
        g_pfn_DPA_Sort(v9, CMergedFolder::_Compare, (LPARAM)this);
      }
    }
  }
  *((_DWORD *)this + 39) = 0;
  return CMergedFolder::_ObjectCount(this);
}
