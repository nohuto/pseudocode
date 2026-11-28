/*
 * XREFs of sub_180214CBC @ 0x180214CBC
 * Callers:
 *     sub_18020EBC0 @ 0x18020EBC0 (sub_18020EBC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214CBC(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_180214F30(a1);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v4);
    sub_180008184(&v4);
  }
  return (unsigned int)v2;
}
