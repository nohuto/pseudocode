/*
 * XREFs of sub_18056C9DC @ 0x18056C9DC
 * Callers:
 *     sub_18056CD00 @ 0x18056CD00 (sub_18056CD00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056C8EC @ 0x18056C8EC (sub_18056C8EC.c)
 *     sub_18056CDCC @ 0x18056CDCC (sub_18056CDCC.c)
 *     sub_18056D100 @ 0x18056D100 (sub_18056D100.c)
 *     sub_18056D1D4 @ 0x18056D1D4 (sub_18056D1D4.c)
 *     sub_18056D234 @ 0x18056D234 (sub_18056D234.c)
 */

__int64 __fastcall sub_18056C9DC(__int64 a1)
{
  HRESULT v2; // ebx
  char v3; // r14
  __int64 v4; // r15
  ULONGLONG v5; // r12
  __int64 v6; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-18h] BYREF
  char v15; // [rsp+B8h] [rbp+48h] BYREF
  char v16; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+58h] BYREF

  v2 = MFStartup(0x20070u, 1u);
  if ( v2 >= 0 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    v2 = sub_18056CDCC(*(LPCWSTR *)(a1 + 48));
    if ( v2 >= 0 )
    {
      v2 = sub_18056D1D4(v17);
      if ( v2 >= 0 )
      {
        v2 = sub_18056D100(v17, a1 + 60, a1 + 64);
        if ( v2 >= 0 )
        {
          v3 = 1;
          v4 = 0LL;
          v5 = 0LL;
          v2 = sub_18056D234(v17);
          while ( v2 >= 0 )
          {
            if ( !*(_BYTE *)(a1 + 24) )
              break;
            v11 = 0LL;
            v6 = v17;
            sub_180008184(&v11);
            v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *, char *, _BYTE *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   4294967292LL,
                   0LL,
                   &v16,
                   &v15,
                   v13,
                   &v11);
            if ( v2 >= 0 )
            {
              if ( (v15 & 2) != 0 )
              {
                if ( !*(_BYTE *)(a1 + 56) || v3 )
                {
                  *(_BYTE *)(a1 + 24) = 0;
                }
                else if ( *(_BYTE *)(a1 + 24) )
                {
                  v14[0] = 20LL;
                  v14[1] = 0LL;
                  v14[2] = 0LL;
                  v2 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v17 + 64LL))(
                         v17,
                         &unk_1806D7FE8,
                         v14);
                  if ( v2 >= 0 )
                  {
                    v3 = 1;
                    v9 = rand();
                    Sleep(v9 % 0x2711 + 5000);
                  }
                }
              }
              else
              {
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 280LL))(v11, &v12);
                if ( v2 >= 0 )
                {
                  v12 /= 10000LL;
                  TickCount64 = GetTickCount64();
                  if ( v3 )
                  {
                    v5 = TickCount64;
                    v4 = v12;
                    v3 = 0;
                  }
                  v8 = v5 + v12 - TickCount64 - v4;
                  if ( v8 >= 0 )
                  {
                    Sleep(v8);
                    if ( *(_BYTE *)(a1 + 24) )
                      sub_18056C8EC(a1, v11);
                  }
                }
              }
            }
            sub_180008184(&v11);
          }
        }
      }
    }
    MFShutdown();
    sub_180008184(&v17);
  }
  return (unsigned int)v2;
}
