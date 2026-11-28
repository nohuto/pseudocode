/*
 * XREFs of sub_18038080C @ 0x18038080C
 * Callers:
 *     sub_1803803DC @ 0x1803803DC (sub_1803803DC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180381EEC @ 0x180381EEC (sub_180381EEC.c)
 *     sub_180383314 @ 0x180383314 (sub_180383314.c)
 *     sub_1803846A0 @ 0x1803846A0 (sub_1803846A0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18038080C(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v17[40]; // [rsp+40h] [rbp-30h] BYREF

  if ( (unsigned __int8)sub_1803846A0(*a3, *(unsigned int *)(a1 + 64)) || (*(_BYTE *)(a1 + 68) & 2) != 0 )
  {
    v5 = *a3;
    pv = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    if ( (int)sub_1800C58B0((__int64)&pv, v6, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      v7 = pv;
      pv = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      v8 = *(_QWORD *)(a1 + 40);
      if ( v8 == *(_QWORD *)(a1 + 56) && (int)sub_18051ECDC(a1 + 32, v8 + 1) < 0 )
      {
        CoTaskMemFree(v7);
      }
      else
      {
        v9 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
        if ( v9 )
          *v9 = v7;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 400LL))(*a3)
          || (*(_BYTE *)(a1 + 68) & 1) != 0 )
        {
          memset(v17, 0, sizeof(v17));
          v16 = *a3;
          sub_180007414(&v16);
          if ( (int)sub_180381EEC(a1, v7, &v16, v17, pv, v14, v15) >= 0 )
          {
            v10 = *(_QWORD *)(a1 + 8);
            if ( v10 != *(_QWORD *)(a1 + 24) || (int)sub_180383314(a1, v10 + 1) >= 0 )
            {
              ++*(_QWORD *)(a1 + 8);
              v11 = *(_QWORD *)a1 + 8 * (5LL * *(_QWORD *)(a1 + 8) - 5);
              if ( v11 )
              {
                *(_OWORD *)v11 = *(_OWORD *)v17;
                *(_OWORD *)(v11 + 16) = *(_OWORD *)&v17[16];
                *(_QWORD *)(v11 + 32) = *(_QWORD *)&v17[32];
              }
              LOBYTE(v10) = 1;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a3 + 408LL))(*a3, v10);
            }
          }
        }
      }
    }
    sub_1800C57DC((__int64)&pv);
  }
  sub_180008184(a3);
  return 1LL;
}
