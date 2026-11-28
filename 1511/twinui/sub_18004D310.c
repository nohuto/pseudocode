/*
 * XREFs of sub_18004D310 @ 0x18004D310
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004D310(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 *v2; // rsi
  __int64 result; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  int v9; // ebx
  bool v10; // cf
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _DWORD v13[4]; // [rsp+30h] [rbp-79h] BYREF
  GUID v14; // [rsp+40h] [rbp-69h] BYREF
  int v15; // [rsp+50h] [rbp-59h]
  GUID fmtid; // [rsp+60h] [rbp-49h] BYREF
  int v17; // [rsp+70h] [rbp-39h]
  __int128 v18; // [rsp+74h] [rbp-35h]
  int v19; // [rsp+84h] [rbp-25h]
  __int128 v20; // [rsp+88h] [rbp-21h]
  int v21; // [rsp+98h] [rbp-11h]
  __int128 v22; // [rsp+9Ch] [rbp-Dh]
  int v23; // [rsp+ACh] [rbp+3h]
  __int128 v24; // [rsp+B0h] [rbp+7h]
  int v25; // [rsp+C0h] [rbp+17h]
  GUID v26; // [rsp+C4h] [rbp+1Bh]
  int v27; // [rsp+D4h] [rbp+2Bh]

  v2 = (__int64 *)(a1 + 32);
  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      sub_180008184((__int64 *)(a1 + 32));
      result = (**a2)(a2, &unk_18060DCC8, v2);
      if ( (int)result >= 0 )
      {
        v6 = *v2;
        fmtid = stru_1805F5E08.fmtid;
        v17 = 14;
        v18 = xmmword_18060DB80;
        v19 = 10;
        v21 = 2;
        v20 = xmmword_18063B058;
        v23 = 15;
        v25 = 21;
        v22 = xmmword_1805F5DA8;
        v27 = 11;
        v24 = xmmword_1805F5DC0;
        v26 = stru_1805F60B0.fmtid;
        result = sub_1800F8448((int)a1 + 48, v6, 1, (unsigned int)&fmtid, 6);
        if ( (int)result >= 0 )
        {
          v15 = 14;
          v14 = stru_1805F5E08.fmtid;
          result = sub_18004DAE4(a1 + 48, &v14, v13);
          if ( (int)result >= 0 )
          {
            if ( v13[0] )
            {
              if ( v13[0] != 1 )
                return 2147549183LL;
              v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              if ( v7 )
              {
                v8 = *v2;
                v9 = *(_DWORD *)(a1 + 56);
                *v7 = off_18060C960;
                v7[1] = v8;
                sub_180007414(v7 + 1);
                *((_DWORD *)v7 + 4) = v9;
              }
              else
              {
                v7 = 0LL;
              }
              *(_QWORD *)(a1 + 40) = v7;
              v10 = v7 != 0LL;
            }
            else
            {
              v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              if ( v11 )
              {
                v12 = *v2;
                *v11 = off_18060C930;
                v11[1] = v12;
                sub_180007414(v11 + 1);
                v11[2] = 0LL;
              }
              else
              {
                v11 = 0LL;
              }
              *(_QWORD *)(a1 + 40) = v11;
              v10 = v11 != 0LL;
            }
            return v10 ? 0 : 0x8007000E;
          }
        }
      }
    }
  }
  return result;
}
