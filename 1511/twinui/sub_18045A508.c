/*
 * XREFs of sub_18045A508 @ 0x18045A508
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802751F0 @ 0x1802751F0 (sub_1802751F0.c)
 *     sub_18044FFC8 @ 0x18044FFC8 (sub_18044FFC8.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 *     sub_18045F9D4 @ 0x18045F9D4 (sub_18045F9D4.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18045A508(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // r14
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-38h] BYREF
  HLOCAL v20; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v21; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL v22; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-18h] BYREF
  char v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  v23[1] = -2LL;
  *a3 = 0;
  v24 = 0;
  v22 = 0LL;
  LocalFree(0LL);
  v8 = sub_180547BE4(&v22, 1054LL, v6, v7);
  if ( v8 >= 0 )
  {
    v21 = 0LL;
    LocalFree(0LL);
    v8 = sub_180547BE4(&v21, 1055LL, a2, v9);
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      LocalFree(0LL);
      v8 = sub_180547BE4(&v20, 1056LL, v10, v11);
      if ( v8 >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        v8 = sub_180547BE4(&hMem, 1057LL, v12, v13);
        if ( v8 >= 0 )
        {
          v18 = 0LL;
          sub_180008184(&v18);
          v8 = sub_18045AC3C(a1, v22, v21, &v18);
          if ( v8 >= 0 )
          {
            v25 = 0LL;
            sub_180008184(&v25);
            v14 = v18;
            v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, &v25);
            if ( v8 >= 0 )
            {
              v15 = sub_18044FFC8(v23, (__int64)&v24);
              v8 = sub_1802751F0(v25, (__int64)v20, *v15);
              v16 = v23[0];
              if ( v23[0] )
              {
                v23[0] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              if ( v8 >= 0 )
              {
                v8 = sub_1802751F0(v25, (__int64)hMem, 0LL);
                if ( v8 >= 0 )
                  v8 = sub_18045F9D4(a1, v14);
              }
            }
            sub_180008184(&v25);
          }
          sub_180008184(&v18);
        }
        LocalFree(hMem);
      }
      LocalFree(v20);
    }
    LocalFree(v21);
    if ( v8 >= 0 )
      *a3 = v24;
  }
  LocalFree(v22);
  return (unsigned int)v8;
}
