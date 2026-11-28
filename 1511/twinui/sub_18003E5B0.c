/*
 * XREFs of sub_18003E5B0 @ 0x18003E5B0
 * Callers:
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 * Callees:
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003E5B0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  int i; // esi
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  int v7; // eax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9); i >= 0; ++v4 )
  {
    if ( v4 >= v9 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, v4, &iid, &v10);
    if ( i >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL);
      if ( v6 == sub_18008BD40 )
        v7 = sub_18008BD40(a1, v10);
      else
        v7 = v6(a1, v10);
      i = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)i;
}
