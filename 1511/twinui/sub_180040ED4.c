/*
 * XREFs of sub_180040ED4 @ 0x180040ED4
 * Callers:
 *     sub_1800DC110 @ 0x1800DC110 (sub_1800DC110.c)
 * Callees:
 *     sub_1800DB100 @ 0x1800DB100 (sub_1800DB100.c)
 */

__int64 __fastcall sub_180040ED4(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  _DWORD *v5; // rax
  _QWORD *v6; // rcx
  void *v8; // [rsp+50h] [rbp+18h]

  v3 = sub_1800DB100(a1);
  v4 = v3;
  v8 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    v5 = (_DWORD *)(v3 + 32);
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
