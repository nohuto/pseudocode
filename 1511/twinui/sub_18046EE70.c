/*
 * XREFs of sub_18046EE70 @ 0x18046EE70
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046EE70(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !(_DWORD)a2 )
    return (*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64))(a1[29] + 48LL))(a1 + 29, a2, 1LL);
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[54];
    goto LABEL_6;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[58];
LABEL_6:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
