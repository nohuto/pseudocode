/*
 * XREFs of sub_1803717C0 @ 0x1803717C0
 * Callers:
 *     sub_180370EB4 @ 0x180370EB4 (sub_180370EB4.c)
 *     sub_180371A0C @ 0x180371A0C (sub_180371A0C.c)
 * Callees:
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036E7FC @ 0x18036E7FC (sub_18036E7FC.c)
 *     sub_180370094 @ 0x180370094 (sub_180370094.c)
 *     sub_180371E44 @ 0x180371E44 (sub_180371E44.c)
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_1803717C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int v5; // ebp
  unsigned int i; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  wchar_t *v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned int j; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *v16; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *v17; // [rsp+70h] [rbp+18h] BYREF

  v3 = a1 + 24;
  sub_1805B7F10(a1 + 24, a2, a3);
  v5 = 0;
  for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 24LL); *(_BYTE *)(v7 + *(_QWORD *)(a1 + 56)) &= ~4u )
    v7 = i++;
  v8 = *(_QWORD *)(a1 + 112);
  v9 = 0;
  for ( j = 0; v9 < *(_DWORD *)(v8 + 20); j = ++v9 )
  {
    if ( v9 >= *(_DWORD *)(v8 + 24) )
      break;
    v10 = sub_180370094((_QWORD *)a1, v9);
    v11 = (wchar_t *)v10;
    if ( *(_WORD *)v10
      && (v12 = *(_DWORD *)(v10 + 536), v12 >= *(_DWORD *)(*(_QWORD *)(a1 + 112) + 28LL))
      && v12 <= *(_DWORD *)(a1 + 96) - *(_DWORD *)(v10 + 540)
      && (v17 = (wchar_t *)v10, (int)sub_180369724(v3, &v17, &v16) < 0)
      && (int)sub_180371E44(a1, v9, v11) >= 0 )
    {
      v16 = v11;
      v5 = sub_18036E7FC(v3, v13, &v16, &j);
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 56) + v9) |= 1u;
      sub_1803733D8(3LL);
    }
    v8 = *(_QWORD *)(a1 + 112);
  }
  return v5;
}
