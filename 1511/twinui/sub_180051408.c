/*
 * XREFs of sub_180051408 @ 0x180051408
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180051408(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  char v9; // r14
  HRESULT Instance; // ebx
  LPVOID v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // ecx
  char v16; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  *(_QWORD *)a4 = 0LL;
  ppv[0] = 0LL;
  v9 = 1;
  *(_OWORD *)v5 = xmmword_1805EE448;
  Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, ppv);
  if ( Instance >= 0 )
  {
    v20 = 0LL;
    v11 = ppv[0];
    sub_180008184(&v20);
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 a1,
                 0LL,
                 0x80000000LL,
                 0,
                 &v20);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, v5);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)v5 - 0x473C713F1B7CFAF4LL;
        if ( *(_QWORD *)v5 == 0x473C713F1B7CFAF4LL )
          v12 = *(_QWORD *)(v5 + 8) + 0x5051A0BDC89E3245LL;
        if ( v12 )
        {
          v18 = *(_QWORD *)v5 - 0x4FC5566219E4A5AALL;
          if ( *(_QWORD *)v5 == 0x4FC5566219E4A5AALL )
            v18 = *(_QWORD *)(v5 + 8) - 0x57108E025817C0A0LL;
          if ( v18 )
          {
            v19 = *(_QWORD *)v5 - 0x4CBD7D4D1F8A5601LL;
            if ( *(_QWORD *)v5 == 0x4CBD7D4D1F8A5601LL )
              v19 = *(_QWORD *)(v5 + 8) + 0x5A46112B37E47D64LL;
            if ( v19 )
              Instance = -2147023266;
          }
        }
        if ( Instance >= 0 )
        {
          v13 = v20;
          v21 = 0LL;
          sub_180008184(&v21);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 104LL))(v13, 0LL, &v21);
          if ( Instance >= 0 )
          {
            LODWORD(a5) = 0;
            v24 = 0;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)v21 + 24LL))(
                         v21,
                         &a5,
                         &v24);
            if ( Instance >= 0 )
            {
              v14 = a5;
              v15 = v24;
              *(_DWORD *)a4 = a5;
              *(_DWORD *)(a4 + 4) = v15;
              if ( v14 > 0x400 || (v16 = 0, v15 > 0x400) )
                v16 = 1;
              if ( !(_DWORD)a2 || !HIDWORD(a2) || __PAIR64__(v15, v14) == a2 )
                v9 = 0;
              if ( v16 || !a3 && v9 )
                Instance = -2147024673;
            }
          }
          sub_180008184(&v21);
        }
      }
    }
    sub_180008184(&v20);
  }
  sub_180008184((__int64 *)ppv);
  return (unsigned int)Instance;
}
