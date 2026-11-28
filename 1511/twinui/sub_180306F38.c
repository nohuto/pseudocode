/*
 * XREFs of sub_180306F38 @ 0x180306F38
 * Callers:
 *     sub_180306600 @ 0x180306600 (sub_180306600.c)
 *     sub_180306740 @ 0x180306740 (sub_180306740.c)
 *     sub_180306EC0 @ 0x180306EC0 (sub_180306EC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_180306900 @ 0x180306900 (sub_180306900.c)
 */

__int64 __fastcall sub_180306F38(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // r12d
  int v4; // r14d
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  unsigned int v7; // r15d
  int v8; // eax
  _BYTE v10[16]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+50h] BYREF
  _DWORD *v14; // [rsp+88h] [rbp+58h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v13 = 0LL;
  v3 = -1;
  v11 = -1;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 144LL))(v1, v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD **, _QWORD))(**(_QWORD **)(a1 + 40) + 144LL))(
         *(_QWORD *)(a1 + 40),
         v10,
         &v13,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = v13;
    if ( v13 && *v13 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v14 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _DWORD **, __int64))(*(_QWORD *)v6 + 144LL))(v6, v10, &v14, 1LL);
      if ( v4 >= 0 )
      {
        v4 = sub_180306900(&v14, (__int64)&v11);
        if ( v4 >= 0 && *(_DWORD *)(a1 + 48) == 3 )
        {
          v7 = v11;
          v12 = v11;
          if ( v11 != -1 )
          {
            do
            {
              if ( (unsigned int)sub_1802EE0D8((__int64 *)&v13, (__int64)&v12) == -2147319765 )
                break;
              v3 = v7;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 72LL))(
                *(_QWORD *)(a1 + 40),
                v7,
                4LL,
                &v12);
              v7 = v12;
            }
            while ( v3 != v12 );
          }
          v11 = v3;
        }
      }
      sub_1802ED758(&v14);
      v5 = v13;
    }
    if ( v4 >= 0 )
    {
      v13 = *(_DWORD **)(a1 + 64);
      v8 = v11;
      *(_QWORD *)(a1 + 64) = v5;
      *(_DWORD *)(a1 + 72) = v8;
    }
  }
  sub_1802ED758(&v13);
  return (unsigned int)v4;
}
