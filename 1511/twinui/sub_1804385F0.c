/*
 * XREFs of sub_1804385F0 @ 0x1804385F0
 * Callers:
 *     sub_180438434 @ 0x180438434 (sub_180438434.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_180425B88 @ 0x180425B88 (sub_180425B88.c)
 *     sub_18042E01C @ 0x18042E01C (sub_18042E01C.c)
 *     sub_1804335F0 @ 0x1804335F0 (sub_1804335F0.c)
 *     sub_180438108 @ 0x180438108 (sub_180438108.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804385F0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int Service; // ebx
  __int64 *v7; // rax
  __int64 *v8; // rsi
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rdx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+38h] BYREF

  ppvOut[1] = (void *)-2LL;
  Service = 0;
  if ( !sub_180438108(a1, a2, 0LL) )
  {
    if ( (Service = sub_1804335F0(a1 + 72, &v14), Service >= 0) && (_DWORD)v14 == 1
      || !(_DWORD)v14 && !*(_QWORD *)(a1 + 168) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v8 = v7;
      v14 = v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        sub_180008134(v8 + 3, a3);
        Service = sub_1800C58B0((__int64)v8, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( Service >= 0 )
        {
          Service = 0;
          v10 = *(_QWORD *)(a1 + 168);
          if ( v10 != *(_QWORD *)(a1 + 184) || (Service = sub_1803FF020(a1 + 160, v10 + 1, v9), Service >= 0) )
            sub_18042E01C((_QWORD *)(a1 + 160), (*(_QWORD *)(a1 + 168))++, v8);
          if ( Service >= 0 )
          {
            v8 = 0LL;
            ppvOut[0] = 0LL;
            sub_180008184((__int64 *)ppvOut);
            Service = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A5FC8, &stru_1806B7508, ppvOut);
            if ( Service >= 0 )
            {
              Service = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v14);
              if ( (_DWORD)v14 == 1 )
              {
                v12 = 0LL;
                sub_180008184((__int64 *)&v12);
                Service = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A65E0, &stru_1806C9D48, &v12);
                if ( Service >= 0 )
                  Service = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v12 + 152LL))(v12, a3);
                sub_180008184((__int64 *)&v12);
              }
            }
            sub_180008184((__int64 *)ppvOut);
          }
        }
        if ( v8 )
          sub_180425B88(v8, 1);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Service;
}
