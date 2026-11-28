/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x1800752D0
 * Callers:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18007522C (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180285460 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v10; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-38h]

  *a4 = -1;
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)a1[v6] + 80LL))(a1[v6], v11) >= 0
      && a3->pid == v12 )
    {
      v10 = *(_QWORD *)&a3->fmtid.Data1 - v11[0];
      if ( *(_QWORD *)&a3->fmtid.Data1 == v11[0] )
        v10 = *(_QWORD *)a3->fmtid.Data4 - v11[1];
      if ( !v10 )
        *a4 = v6;
    }
    ++v6;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( *a4 != -1 )
    return 0LL;
  return result;
}
