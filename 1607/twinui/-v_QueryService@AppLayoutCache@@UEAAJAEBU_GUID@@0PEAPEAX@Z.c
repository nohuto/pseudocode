/*
 * XREFs of ?v_QueryService@AppLayoutCache@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800663C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutCache::v_QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data4;
  if ( v4 )
  {
    v5 = -2147467263;
    v6 = 33LL;
    v7 = 2147500033LL;
  }
  else
  {
    v9 = (**(this - 4))((char *)this - 32, a3, a4);
    v5 = v9;
    if ( v9 >= 0 )
      return v5;
    v7 = (unsigned int)v9;
    v6 = 34LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp",
    (const char *)v7,
    v10);
  return v5;
}
