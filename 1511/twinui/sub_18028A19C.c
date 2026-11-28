/*
 * XREFs of sub_18028A19C @ 0x18028A19C
 * Callers:
 *     sub_18028A2CC @ 0x18028A2CC (sub_18028A2CC.c)
 * Callees:
 *     sub_18028A990 @ 0x18028A990 (sub_18028A990.c)
 *     sub_18028B744 @ 0x18028B744 (sub_18028B744.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028A19C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v9; // [rsp+50h] [rbp+8h]

  v5 = sub_18028B744(a1);
  v6 = v5;
  v9 = (void *)v5;
  try
  {
    v7 = v5 + 16;
    if ( v5 != -16 )
    {
      sub_18028A990(v5 + 16, a4);
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(a4 + 32);
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v6;
}
