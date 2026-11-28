/*
 * XREFs of sub_18036E7FC @ 0x18036E7FC
 * Callers:
 *     sub_18036E6CC @ 0x18036E6CC (sub_18036E6CC.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1802FAE88 @ 0x1802FAE88 (sub_1802FAE88.c)
 *     sub_180371940 @ 0x180371940 (sub_180371940.c)
 */

__int64 __fastcall sub_18036E7FC(__int64 a1, __int64 a2, wchar_t **a3, _DWORD *a4)
{
  int v4; // edx
  __int64 *v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = (__int64 *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      v4 = sub_18011FB90(a1, 64, 24 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
        goto LABEL_11;
      v11 = v10;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = sub_180371940(a1, v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = sub_1802FAE88(*v5, *(_DWORD *)(a1 + 4), a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_DWORD *)(v12 + 16) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
