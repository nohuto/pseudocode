/*
 * XREFs of ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802088B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180208800 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x180343748 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 */

__int64 __fastcall CDetailCategorizer::OnGetCategoryDescription(
        CDetailCategorizer *this,
        int a2,
        struct ICategoryDescription **a3)
{
  int Ptr; // ebx
  __int64 v5; // rdx
  struct ICategoryDescription *v6; // rcx
  struct ICategoryDescription *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a2 == -10 )
  {
    return (unsigned int)CBaseCategorizer::OnGetCategoryDescription(this, 0xFFFFFFF6, a3);
  }
  else
  {
    Ptr = -2147024809;
    v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 19) + 8LL) + 8LL * a2);
    if ( v5 )
    {
      Ptr = CHashTable<ICategoryDescription,unsigned short>::GetPtr((char *)this + 160, v5, &v8);
      if ( Ptr >= 0 )
      {
        v6 = v8;
        *a3 = v8;
        (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return (unsigned int)Ptr;
}
