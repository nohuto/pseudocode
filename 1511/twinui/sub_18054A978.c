/*
 * XREFs of sub_18054A978 @ 0x18054A978
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_18054A8C0 @ 0x18054A8C0 (sub_18054A8C0.c)
 *     sub_18054AD70 @ 0x18054AD70 (sub_18054AD70.c)
 */

__int64 __fastcall sub_18054A978(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // esi
  int v6; // eax
  void *v7; // r15
  char *v8; // r14
  IUnknown *v9; // rax
  IUnknown *v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // eax
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+50h] BYREF
  int v19; // [rsp+88h] [rbp+58h] BYREF

  v18 = a3;
  v5 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)a2 + 288LL))(a2, &v19, a1 + 48);
  if ( v5 >= 0 )
  {
    v6 = 3;
    switch ( v19 )
    {
      case 3:
        v6 = 4;
        break;
      case 4:
        v6 = 1;
        break;
      case 6:
        v6 = 2;
        break;
      case 8:
        v6 = 5;
        break;
    }
    *(_DWORD *)(a1 + 44) = v6;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 144LL))(a2, a1 + 60, 0LL);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 208LL))(a2, &v17);
      if ( v5 >= 0 )
      {
        if ( v17 )
        {
          pv = 0LL;
          if ( is_mul_ok((int)v17, 0x18uLL) )
          {
            v5 = sub_18004A584((int)v17, 1, 24LL * (int)v17, &pv);
            if ( v5 >= 0 )
            {
              v7 = pv;
              v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)a2 + 224LL))(a2, pv, v17);
              if ( v5 >= 0 )
              {
                v5 = (**(__int64 (__fastcall ***)(__int64, void *, LPVOID *))a2)(a2, &unk_1806D6428, &pv);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned int *))(*(_QWORD *)pv + 40LL))(
                         pv,
                         2LL,
                         &v18);
                  if ( v5 >= 0 )
                  {
                    hMem = 0LL;
                    if ( is_mul_ok(v18, 0x14uLL) )
                    {
                      v5 = sub_18011FB90(v18, 64, 20LL * v18, &hMem);
                      if ( v5 >= 0 )
                      {
                        v8 = (char *)hMem;
                        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, HLOCAL, _QWORD))(*(_QWORD *)pv + 48LL))(
                               pv,
                               2LL,
                               hMem,
                               v18);
                        if ( v5 >= 0 )
                        {
                          v5 = -2147024882;
                          v9 = (IUnknown *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
                          v10 = v9;
                          if ( v9 )
                          {
                            LODWORD(v9[2].__vftable) = 1;
                            v9->__vftable = (IUnknown_vtbl *)off_18069FB08;
                            v9[1].__vftable = (IUnknown_vtbl *)off_18069FB38;
                            v9[3].__vftable = 0LL;
                            sub_180100CE8();
                          }
                          else
                          {
                            v10 = 0LL;
                          }
                          if ( v10 )
                          {
                            v5 = 0;
                            v11 = 0LL;
                            do
                            {
                              if ( (unsigned int)v11 >= v18 )
                                break;
                              v12 = sub_18054A8C0((__int64)v10, (__int128 *)&v8[20 * v11], 1);
                              v11 = (unsigned int)(v11 + 1);
                              v5 = v12;
                            }
                            while ( v12 >= 0 );
                            if ( v5 >= 0 )
                            {
                              IUnknown_Set((IUnknown **)(a1 + 112), v10);
                              CoTaskMemFree(*(LPVOID *)(a1 + 104));
                              v13 = v17;
                              *(_QWORD *)(a1 + 104) = v7;
                              v7 = 0LL;
                              *(_DWORD *)(a1 + 96) = v13;
                            }
                            sub_18054AD70(v10);
                          }
                        }
                        LocalFree(v8);
                      }
                    }
                    else
                    {
                      v5 = -2147024362;
                    }
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                }
              }
              CoTaskMemFree(v7);
            }
          }
          else
          {
            return (unsigned int)-2147024362;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
