/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x18027F310
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18027F100 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(int **a1, _QWORD *a2, int *a3)
{
  int v3; // ebx
  int *v4; // r15
  int *v6; // rax
  int v7; // esi
  int v8; // edi
  _QWORD *v9; // r12
  __int64 v10; // r13
  HDPA *v11; // r15
  PVOID Ptr; // rax
  void *v14; // [rsp+20h] [rbp-58h] BYREF
  HDPA *v15; // [rsp+28h] [rbp-50h]
  int *v16; // [rsp+30h] [rbp-48h]

  v3 = 0;
  v16 = a3;
  *a2 = 0LL;
  v4 = a3;
  *a3 = 0;
  v6 = *a1;
  v15 = (HDPA *)a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      v8 = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * v7, &v14);
      if ( v8 >= 0 )
      {
        v9 = v14;
        v10 = 0LL;
        if ( v7 > 0 )
        {
          v11 = v15;
          do
          {
            Ptr = g_pfn_DPA_GetPtr(*v11, v3);
            v9[v10] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
            ++v3;
            ++v10;
          }
          while ( v10 < v7 );
          v4 = v16;
        }
        *a2 = v9;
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
  return (unsigned int)v8;
}
