/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802A9614
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A93C0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(int **a1, void **a2, int *a3)
{
  int v3; // esi
  int *v4; // r13
  void **v5; // r12
  int *v6; // rax
  int v7; // r14d
  unsigned int v8; // ebp
  _QWORD *v9; // r13
  __int64 v10; // r12
  HDPA *v11; // rbp
  PVOID Ptr; // rax
  int SecuritySet; // [rsp+20h] [rbp-68h]
  void *v15; // [rsp+28h] [rbp-60h] BYREF
  void **v16; // [rsp+38h] [rbp-50h]
  HDPA *v17; // [rsp+40h] [rbp-48h]
  int *v18; // [rsp+48h] [rbp-40h]

  v3 = 0;
  v18 = a3;
  *a2 = 0LL;
  v4 = a3;
  *a3 = 0;
  v5 = a2;
  v6 = *a1;
  v16 = a2;
  v17 = (HDPA *)a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
  {
    v15 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      SecuritySet = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * v7, &v15);
      v8 = SecuritySet;
      if ( SecuritySet >= 0 )
      {
        if ( v7 > 0 )
        {
          v9 = v15;
          v10 = 0LL;
          v11 = v17;
          do
          {
            Ptr = g_pfn_DPA_GetPtr(*v11, v3);
            v9[v10] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
            ++v3;
            ++v10;
          }
          while ( v10 < v7 );
          v8 = SecuritySet;
          v5 = v16;
          v4 = v18;
        }
        *v5 = v15;
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v8;
}
