/*
 * XREFs of sub_18046EDF4 @ 0x18046EDF4
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046C2F0 @ 0x18046C2F0 (sub_18046C2F0.c)
 */

__int64 __fastcall sub_18046EDF4(_QWORD *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !a2 )
    return (unsigned int)sub_18046C2F0((__int64)(a1 + 66));
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[95];
    goto LABEL_8;
  }
  v3 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[87];
    goto LABEL_8;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[91];
LABEL_8:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
