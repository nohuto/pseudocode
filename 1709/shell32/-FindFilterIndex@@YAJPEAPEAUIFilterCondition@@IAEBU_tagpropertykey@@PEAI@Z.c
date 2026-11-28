/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x18007FE6C
 * Callers:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18007FDD0 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1801C7C7C (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  unsigned int v7; // edi
  __int64 v11; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-38h]

  *a4 = -1;
  v5 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= a2 )
      break;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)a1[v7] + 80LL))(a1[v7], v12) >= 0
      && a3->pid == v13 )
    {
      v11 = *(_QWORD *)&a3->fmtid.Data1 - v12[0];
      if ( *(_QWORD *)&a3->fmtid.Data1 == v12[0] )
        v11 = *(_QWORD *)a3->fmtid.Data4 - v12[1];
      if ( !v11 )
        *a4 = v7;
    }
    ++v7;
  }
  while ( *a4 == -1 );
  if ( *a4 == -1 )
    return (unsigned int)-2147467259;
  return v5;
}
