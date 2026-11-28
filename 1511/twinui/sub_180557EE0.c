/*
 * XREFs of sub_180557EE0 @ 0x180557EE0
 * Callers:
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 * Callees:
 *     sub_18004A098 @ 0x18004A098 (sub_18004A098.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_18055826C @ 0x18055826C (sub_18055826C.c)
 */

__int64 __fastcall sub_180557EE0(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v6; // esi
  __int64 v7; // rax
  unsigned int v8; // r15d
  __int64 v9; // rcx
  char *v10; // r14
  const ITEMIDLIST *v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-18h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+48h] BYREF

  v6 = CoCreateInstance(&stru_1806A6B30, 0LL, 3u, &stru_1806D7258, &v14);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(
           v14,
           25LL,
           1LL,
           -2147483647LL,
           a1,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)(a2 + 2 * v7) );
      v8 = 2 * v7 + 2;
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, unsigned int *))(*(_QWORD *)v14 + 48LL))(
             v14,
             a2,
             v8,
             &v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v14 + 64LL))(
               v14,
               v13,
               0LL,
               &v16);
        if ( v6 >= 0 )
        {
          v6 = sub_18011FB90(v9, 64, v16, hMem);
          if ( v6 >= 0 )
          {
            v10 = (char *)hMem[0];
            v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HLOCAL, _QWORD))(*(_QWORD *)v14 + 56LL))(
                   v14,
                   v13,
                   hMem[0],
                   v16);
            if ( v6 >= 0 )
            {
              if ( (unsigned int)sub_18055826C(&v10[v8]) )
                v6 = sub_18004A098(v11, a3);
              else
                v6 = -2147467259;
            }
            LocalFree(v10);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}
