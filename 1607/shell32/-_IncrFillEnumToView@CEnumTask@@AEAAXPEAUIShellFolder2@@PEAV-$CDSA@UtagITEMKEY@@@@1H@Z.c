/*
 * XREFs of ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18046BA64
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180467D00 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18046A350 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18046A444 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18046C118 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18046C3F4 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18046C4B0 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     DSA_Clone @ 0x18052FE10 (DSA_Clone.c)
 */

BOOL __fastcall CEnumTask::_IncrFillEnumToView(CEnumTask *this, struct _DSA *a2, struct _DSA *a3, HDSA *a4, int a5)
{
  HDSA *v5; // r14
  int *v6; // rax
  int v9; // ecx
  int v10; // r15d
  int v11; // ebx
  int v12; // esi
  HDSA *v13; // r10
  const struct tagITEMKEY *ItemPtr; // r13
  int v15; // r12d
  HDSA v16; // rcx
  const struct tagITEMKEY *v17; // rax
  int v18; // esi
  int i; // ebx
  CEnumTask *v20; // rcx
  const struct tagITEMKEY *v21; // rax
  HDSA *v22; // r14
  _DWORD *v23; // rax
  int v24; // r12d
  struct _DSA *v25; // rbx
  struct _DSA *v26; // rcx
  struct _DSA *v27; // rax
  struct IShellFolder2 *v29; // [rsp+20h] [rbp-51h]
  IUnknown *v30; // [rsp+30h] [rbp-41h] BYREF
  struct _DSA *v31; // [rsp+38h] [rbp-39h] BYREF
  HDSA *v32; // [rsp+40h] [rbp-31h]
  LPARAM lParam; // [rsp+48h] [rbp-29h] BYREF
  __int64 v34; // [rsp+50h] [rbp-21h]
  __int64 v35; // [rsp+58h] [rbp-19h]
  __int64 v36; // [rsp+60h] [rbp-11h]
  char *v37; // [rsp+68h] [rbp-9h]

  v5 = (HDSA *)((char *)this + 104);
  v32 = a4;
  v6 = (int *)*((_QWORD *)this + 13);
  v31 = a3;
  v30 = (IUnknown *)a2;
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  if ( *(_QWORD *)a3 )
    v10 = **(_DWORD **)a3;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 + v9 > 200 )
    v11 = v9;
  else
    CEnumTask::_SortItems(this, a3, a2, *((_QWORD *)this + 15));
  v12 = 0;
  v34 = *((_QWORD *)this + 15);
  v35 = v34;
  v36 = *((_QWORD *)this + 20);
  v37 = (char *)this + 16;
  lParam = (LPARAM)a2;
  while ( (int)CEnumTask::_ShouldQuit(this) >= 0 && v12 < v10 )
  {
    ItemPtr = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v13, v12);
    v15 = 0;
    do
    {
      v16 = *v5;
      if ( *v5 )
        LODWORD(v16) = *(_DWORD *)v16;
      if ( v11 >= (int)v16 )
        break;
      v17 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v5, v11);
      if ( (int)DVCompareColumns(ItemPtr, v17, &lParam) <= 0 )
      {
        v15 = 1;
        CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), ItemPtr, v29, v11);
      }
      ++v11;
    }
    while ( !v15 );
    if ( !v15 )
      CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), ItemPtr, v29, v11++);
    ++v12;
  }
  if ( *v32 )
    v18 = *(_DWORD *)*v32;
  else
    v18 = 0;
  for ( i = 0; (int)CEnumTask::_ShouldQuit(this) >= 0 && i < v18; ++i )
  {
    v21 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v32, i);
    CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), v21, v29, -1);
  }
  v22 = (HDSA *)((char *)this + 104);
  v23 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v23 )
    LODWORD(v23) = *v23;
  if ( (int)v23 >= 100 || a5 )
  {
    v24 = (int)v30;
    CEnumTask::_CalculateFolderType(v20, *((_QWORD *)this + 15), (HDSA *)this + 13, v30);
  }
  else
  {
    v24 = (int)v30;
  }
  if ( *v22 )
  {
    v25 = DSA_Clone(*v22);
    v30 = (IUnknown *)v25;
  }
  else
  {
    v25 = 0LL;
    v30 = 0LL;
  }
  v26 = (struct _DSA *)*((_QWORD *)this + 14);
  if ( v26 )
    v27 = DSA_Clone(v26);
  else
    v27 = 0LL;
  v31 = v27;
  if ( v25 && v27 )
    CEnumTask::_PushBatchToView((_DWORD)this, v24, (unsigned int)&v30, (unsigned int)&v31, *((_QWORD *)this + 15));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&v30);
  return CDSA_Base<_tagpropertykey>::Destroy(&v31);
}
