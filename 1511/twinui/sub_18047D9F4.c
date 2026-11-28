/*
 * XREFs of sub_18047D9F4 @ 0x18047D9F4
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_180479030 @ 0x180479030 (sub_180479030.c)
 *     sub_180479744 @ 0x180479744 (sub_180479744.c)
 *     sub_180485400 @ 0x180485400 (sub_180485400.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18047D9F4(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  HSTRING v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r14
  HSTRING *v12; // rax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-29h] BYREF
  char v16; // [rsp+30h] [rbp-21h]
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-9h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v21; // [rsp+58h] [rbp+7h] BYREF
  __int64 v22; // [rsp+60h] [rbp+Fh]
  HSTRING string; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF

  v22 = -2LL;
  v18 = 0LL;
  sub_180008184(&v18);
  v2 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)(a1 + 416) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 416) + 40LL),
         &xmmword_180623310,
         &v18);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v21);
    if ( v2 >= 0 )
    {
      if ( v21 )
      {
        if ( *(_BYTE *)(a1 + 1464) )
          v2 = sub_180485400(a1, v18, v21);
        if ( v2 >= 0 )
        {
          v3 = v18;
          sub_180008184((__int64 *)(a1 + 736));
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, a1 + 736);
        }
      }
      else
      {
        v19 = 0LL;
        sub_180008184(&v19);
        v4 = 0LL;
        v19 = 0LL;
        v2 = 0;
        v16 = 0;
        sub_180479744(&v15);
        v5 = v15;
        if ( v15 )
        {
          v4 = v15;
          v15 = 0LL;
          v19 = v5;
        }
        else
        {
          v2 = -2147024882;
        }
        sub_180008184(&v15);
        if ( v2 >= 0 )
        {
          v17 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v6 = string;
          sub_180008184(&v17);
          v2 = sub_180479030((__int64)v6, &v17);
          if ( v2 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v2 = sub_180547BE4(&hMem, 1051LL, v7, v8);
            if ( v2 >= 0 )
            {
              v9 = v17;
              sub_1800B37D4((__int64)&string, (const WCHAR *)hMem);
              v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 56LL))(v9, string);
              if ( v2 >= 0 )
              {
                v15 = 0LL;
                v10 = v17;
                sub_180008184(&v15);
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v15);
                if ( v2 >= 0 )
                {
                  v11 = v15;
                  v12 = sub_180478FE4(&string);
                  v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 104LL))(v11, *v12);
                  if ( v2 >= 0 )
                  {
                    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL))(v4, v17);
                    if ( v2 >= 0 )
                    {
                      if ( *(_BYTE *)(a1 + 1464) )
                      {
                        v13 = sub_180485400(a1, v4, 1LL);
                      }
                      else
                      {
                        sub_180008184((__int64 *)(a1 + 736));
                        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 64LL))(v4, a1 + 736);
                      }
                      v2 = v13;
                    }
                  }
                }
                sub_180008184(&v15);
              }
            }
            LocalFree(hMem);
          }
          sub_180008184(&v17);
        }
        sub_180008184(&v19);
      }
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v2;
}
