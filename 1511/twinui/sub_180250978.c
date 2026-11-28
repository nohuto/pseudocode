/*
 * XREFs of sub_180250978 @ 0x180250978
 * Callers:
 *     sub_18023F6D0 @ 0x18023F6D0 (sub_18023F6D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180250978(__int64 a1, wchar_t **a2)
{
  int v2; // ebx
  wchar_t *v4; // rcx
  wchar_t *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v2 = 0;
  if ( *(_QWORD *)(a1 + 80) && *(_QWORD *)(a1 + 56) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v2 = sub_1800C5F00(&v6, L"M=%s;U=%s");
    if ( v2 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    sub_1800C57DC((__int64)&v6);
  }
  return (unsigned int)v2;
}
