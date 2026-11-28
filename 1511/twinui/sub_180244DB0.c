/*
 * XREFs of sub_180244DB0 @ 0x180244DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_18025AC84 @ 0x18025AC84 (sub_18025AC84.c)
 */

__int64 __fastcall sub_180244DB0(__int64 a1, const wchar_t *a2)
{
  const wchar_t *v4; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  const wchar_t *v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v4 = L"empty";
  v6 = sub_18024635C(a1 - 80, &v9);
  if ( v6 >= 0 )
  {
    v7 = L"empty";
    if ( a2 )
      v7 = a2;
    v6 = sub_18025AC84(v9, v7);
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    if ( a2 )
      v4 = a2;
    sub_180246D20(v5, &unk_180659800, (unsigned int)v6, v4);
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
