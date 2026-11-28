/*
 * XREFs of sub_18012B380 @ 0x18012B380
 * Callers:
 *     sub_18012B13C @ 0x18012B13C (sub_18012B13C.c)
 * Callees:
 *     sub_1800DB100 @ 0x1800DB100 (sub_1800DB100.c)
 */

_QWORD *__fastcall sub_18012B380(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // r8
  _DWORD *v5; // rax
  _QWORD *v6; // rcx
  void *v8; // [rsp+50h] [rbp+18h]

  v3 = sub_1800DB100(a1);
  v4 = v3;
  v8 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v5 )
    {
      *v5 = *a2;
      v6 = a2 + 2;
      *((_QWORD *)v5 + 1) = 0LL;
      if ( v5 + 2 != a2 + 2 )
      {
        *((_QWORD *)v5 + 1) = *v6;
        *v6 = 0LL;
      }
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v4;
}
