/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x180112E90
 * Callers:
 *     SHGetFilterFromIDList @ 0x180112E18 (SHGetFilterFromIDList.c)
 *     SHSetFilterToIDList @ 0x180502DB0 (SHSetFilterToIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  unsigned int v7; // esi
  __int64 result; // rax
  __int64 v10; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+30h] [rbp-48h]

  *a4 = -1;
  v7 = 0;
  do
  {
    if ( v7 >= a2 )
      break;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)a1[v7] + 80LL))(a1[v7], v11) >= 0
      && a3->pid == v12 )
    {
      v10 = *(_QWORD *)&a3->fmtid.Data1 - v11[0];
      if ( *(_QWORD *)&a3->fmtid.Data1 == v11[0] )
        v10 = *(_QWORD *)a3->fmtid.Data4 - v11[1];
      if ( !v10 )
        *a4 = v7;
    }
    ++v7;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( *a4 != -1 )
    return 0LL;
  return result;
}
