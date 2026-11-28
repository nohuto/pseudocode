/*
 * XREFs of sub_1802CB360 @ 0x1802CB360
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB360(__int64 a1)
{
  __int64 v2; // rcx
  HRESULT Instance; // ebx
  LPVOID *ppv; // rsi
  LPVOID v5; // rdi
  __int64 v7; // [rsp+38h] [rbp-39h] BYREF
  void *v8; // [rsp+40h] [rbp-31h] BYREF
  _DWORD *v9; // [rsp+48h] [rbp-29h] BYREF
  int v10; // [rsp+50h] [rbp-21h]
  __int128 v11; // [rsp+54h] [rbp-1Dh]
  _DWORD v12[12]; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+98h] [rbp+27h] BYREF

  Instance = sub_1805492D4(a1);
  if ( Instance >= 0 )
  {
    ppv = (LPVOID *)(v2 + 136);
    sub_180008184((__int64 *)(v2 + 136));
    Instance = CoCreateInstance((const IID *const)(a1 + 104), 0LL, 1u, &stru_1806B5A18, ppv);
    if ( Instance >= 0 )
    {
      v8 = 0LL;
      Instance = PSCreateMemoryPropertyStore(&stru_18061FE80, &v8);
      if ( Instance >= 0 )
      {
        v12[1] = 0;
        v12[2] = 0;
        v12[0] = 0x20000;
        VariantInit(&pvarg);
        pvarg.vt = 13;
        pvarg.llVal = (LONGLONG)v8;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
        v5 = *ppv;
        v9 = v12;
        v11 = xmmword_1806D69C0;
        v10 = 1;
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _DWORD **))(*(_QWORD *)v5 + 40LL))(v5, 1LL, &v9);
        if ( Instance >= 0 )
        {
          v7 = 0LL;
          sub_180008184(&v7);
          Instance = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))*ppv)(*ppv, &stru_1806B5978, &v7);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          sub_180008184(&v7);
        }
        VariantClear(&pvarg);
      }
      sub_180008184((__int64 *)&v8);
    }
  }
  return (unsigned int)Instance;
}
