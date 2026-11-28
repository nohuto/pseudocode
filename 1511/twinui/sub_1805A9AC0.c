/*
 * XREFs of sub_1805A9AC0 @ 0x1805A9AC0
 * Callers:
 *     sub_1805A8F50 @ 0x1805A8F50 (sub_1805A8F50.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805A8960 @ 0x1805A8960 (sub_1805A8960.c)
 */

__int64 __fastcall sub_1805A9AC0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rdx
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = &v6;
  v8 = &v7;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 44) )
        break;
      v4 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v3);
      if ( *v4 == 1 )
        v2 = sub_1805A8960(&v8, v4 + 1);
      ++v3;
    }
    while ( v2 );
  }
  sub_180311CE4(a1 + 40);
  sub_1801E312C(a1 + 136);
  result = qword_180762938;
  if ( qword_180762938 == a1 )
    result = 0LL;
  qword_180762938 = result;
  return result;
}
