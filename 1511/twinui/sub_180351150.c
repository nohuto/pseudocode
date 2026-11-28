/*
 * XREFs of sub_180351150 @ 0x180351150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180351568 @ 0x180351568 (sub_180351568.c)
 *     sub_18035160C @ 0x18035160C (sub_18035160C.c)
 */

__int64 __fastcall sub_180351150(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ecx
  _DWORD *v8; // rbx
  __int64 v9; // rax

  v3 = a2 - 13;
  if ( !v3 )
  {
    v8 = (_DWORD *)*a3;
    v9 = sub_180309E58(*(_QWORD *)(a1 + 8));
    v6 = 0;
    *v8 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 288) + 49LL);
    return v6;
  }
  v4 = v3 - 1;
  if ( !v4 )
    return (unsigned int)sub_180351568(a1, *a3);
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_18035160C(a1, *a3);
  if ( v5 == 1 )
  {
    v6 = 0;
    *(_QWORD *)*a3 = 0LL;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
