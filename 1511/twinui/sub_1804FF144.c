/*
 * XREFs of sub_1804FF144 @ 0x1804FF144
 * Callers:
 *     sub_180502010 @ 0x180502010 (sub_180502010.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180167C9C @ 0x180167C9C (sub_180167C9C.c)
 *     sub_18020D770 @ 0x18020D770 (sub_18020D770.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_180413060 @ 0x180413060 (sub_180413060.c)
 *     sub_18041376C @ 0x18041376C (sub_18041376C.c)
 *     sub_180413F88 @ 0x180413F88 (sub_180413F88.c)
 *     sub_180466CB8 @ 0x180466CB8 (sub_180466CB8.c)
 *     sub_1804FDC9C @ 0x1804FDC9C (sub_1804FDC9C.c)
 *     sub_1804FDDF4 @ 0x1804FDDF4 (sub_1804FDDF4.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_18050309C @ 0x18050309C (sub_18050309C.c)
 */

__int64 __fastcall sub_1804FF144(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // esi
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[192]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      sub_180167C9C((__int64)v25);
      v6 = sub_180502E80(v9, v25);
      if ( v6 >= 0 )
      {
        sub_1804FDDF4(&v23);
        v10 = (__int64)v23;
        if ( v23 )
        {
          v11 = *(_QWORD *)(a1 + 40);
          if ( v11 )
            v12 = (_QWORD *)(v11 + 8);
          else
            v12 = 0LL;
          sub_180413F88(v12, (__int64)(v23 + 8));
          v22 = 0LL;
          sub_180008184(&v22);
          v24 = v10;
          v23 = v25;
          sub_180007414(&v24);
          v6 = sub_1804FDC9C(*(_QWORD *)a1, (__int64)&v23, &v22);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          if ( v6 >= 0 )
          {
            v6 = sub_18020D770((HWND *)(a1 + 8), (HWND *)&v20);
            if ( v6 >= 0 )
            {
              v21 = 0LL;
              v23 = 0LL;
              sub_180008184((__int64 *)&v23);
              sub_180008184(&v21);
              v6 = sub_180466CB8(v22, v20, v13, &v21, &v23);
              if ( v6 >= 0 && v21 )
              {
                v20 = 0LL;
                sub_180008184(&v20);
                v6 = sub_18050309C(a4, v14, v15, &v20);
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, v21);
                  if ( v6 >= 0 )
                  {
                    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 136LL))(v20);
                    if ( v6 >= 0 )
                    {
                      v16 = v21;
                      v17 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
                      *(_DWORD *)(a5 + 48) = 7;
                      v6 = sub_1800C58B0(a5 + 56, v17, 0xFFFFFFFFFFFFFFFFuLL);
                      if ( v6 >= 0 )
                        v6 = sub_1800B7950((__int64 *)(a5 + 32), (__int64)&stru_1805F5EB8, v16, 1);
                    }
                  }
                }
                sub_180008184(&v20);
              }
              sub_180008184((__int64 *)&v23);
              sub_180008184(&v21);
            }
            sub_180008184((__int64 *)(*(_QWORD *)a1 + 40LL));
          }
          sub_180008184(&v22);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      sub_18041376C((__int64)v25);
    }
  }
  else if ( a2 == 2 )
  {
    v6 = sub_180413060(*(_QWORD *)a1);
  }
  v18 = sub_1803CDCF0((_QWORD *)(a5 + 8), v6);
  return sub_18020EFD4(
           a1 + 8,
           a2,
           v18,
           (__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))((a5 + 8) & -(__int64)(a5 != 0)));
}
