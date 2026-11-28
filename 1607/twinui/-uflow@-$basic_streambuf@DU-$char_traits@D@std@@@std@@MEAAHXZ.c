/*
 * XREFs of ?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ @ 0x1803D6C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::streambuf::uflow(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx
  _QWORD *v4; // rcx
  unsigned __int8 *v5; // rdx

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  v3 = -1;
  if ( v2 != -1 )
  {
    --**(_DWORD **)(a1 + 80);
    v4 = *(_QWORD **)(a1 + 56);
    v5 = (unsigned __int8 *)(*v4)++;
    return *v5;
  }
  return v3;
}
