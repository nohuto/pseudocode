/*
 * XREFs of sub_18046ED78 @ 0x18046ED78
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046C310 @ 0x18046C310 (sub_18046C310.c)
 */

__int64 __fastcall sub_18046ED78(_QWORD *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !a2 )
    return (unsigned int)sub_18046C310((__int64)(a1 + 67));
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[109];
    goto LABEL_8;
  }
  v3 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[111];
    goto LABEL_8;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[113];
LABEL_8:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
