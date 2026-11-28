/*
 * XREFs of sub_18038ECAC @ 0x18038ECAC
 * Callers:
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 */

__int64 __fastcall sub_18038ECAC(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // r14d
  HRESULT v7; // esi
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // r14d
  volatile signed __int32 **v15; // rax
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rdi
  volatile signed __int32 *v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h] BYREF
  __int128 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 24);
      if ( v8 )
      {
        v11 = v8 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               *(_QWORD *)(a1 + 32),
               a1 + 40,
               v6,
               &v23);
      }
      else
      {
        v20[0] = *(volatile signed __int32 **)(a1 + 40);
        v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, volatile signed __int32 **, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               *(_QWORD *)(a1 + 32),
               v20,
               &v23);
      }
      v7 = v9;
      if ( v9 >= 0 )
      {
        v14 = sub_18004C034(v10, 0);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 232LL))(v23, (unsigned int)(339 * v14 / 100));
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 224LL))(
                 v23,
                 (unsigned int)(344 * v14 / 100));
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, a1 + 90);
            if ( v7 >= 0 )
            {
              DWORD2(v21) = 0;
              *(_QWORD *)&v21 = sub_18038F4D0;
              v22 = v21;
              *(_QWORD *)&v21 = a1;
              v15 = sub_18038E7E0(v20, (__int64 *)&v21, &v22);
              v16 = *v15;
              *v15 = 0LL;
              v17 = v20[0];
              *(_QWORD *)&v21 = v16;
              if ( v20[0] )
              {
                v20[0] = 0LL;
                sub_1801EFD60(v17);
              }
              v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v23 + 168LL))(v23, v16);
              sub_180008184((__int64 *)&v21);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 344LL))(v23, a2);
                if ( v7 >= 0 )
                {
                  v18 = v23;
                  *a3 = v23;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
