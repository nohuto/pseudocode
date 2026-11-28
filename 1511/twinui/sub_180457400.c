/*
 * XREFs of sub_180457400 @ 0x180457400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FAF8 @ 0x18044FAF8 (sub_18044FAF8.c)
 *     sub_1804500EC @ 0x1804500EC (sub_1804500EC.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804523C8 @ 0x1804523C8 (sub_1804523C8.c)
 *     sub_18045BFE0 @ 0x18045BFE0 (sub_18045BFE0.c)
 *     sub_180473888 @ 0x180473888 (sub_180473888.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180457400(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rdi
  bool v4; // r12
  IUnknown *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+28h] [rbp-20h] BYREF
  int v15; // [rsp+30h] [rbp-18h]
  volatile signed __int32 *v16; // [rsp+38h] [rbp-10h]
  LPVOID pv; // [rsp+90h] [rbp+48h] BYREF
  volatile signed __int32 *v18; // [rsp+98h] [rbp+50h] BYREF
  IUnknown *pUnk; // [rsp+A0h] [rbp+58h] BYREF
  volatile signed __int32 *v20; // [rsp+A8h] [rbp+60h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 1112) & 0xFFFFFFFD) == 0 )
  {
    pv = 0LL;
    v3 = *(_QWORD *)(a1 + 640);
    CoTaskMemFree(0LL);
    v2 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 40LL))(v3, &pv);
    if ( v2 >= 0 )
    {
      v4 = StrTrimW((PWSTR)pv, L" ");
      if ( PathIsUNCW((LPCWSTR)pv) )
      {
        if ( !*(_QWORD *)(a1 + 1120) )
          v2 = sub_1800CBA70((__int64)&unk_1806CA5B0, (_QWORD *)(a1 + 1120));
        if ( v2 < 0 )
          goto LABEL_27;
        v20 = 0LL;
        v5 = (IUnknown *)(a1 - 56);
        if ( a1 == 136 )
          v5 = 0LL;
        sub_18012CC14((__int64 *)&v20);
        v2 = sub_180450254(v5, (__int64 *)&v20);
        if ( v2 >= 0 )
        {
          pUnk = 0LL;
          v6 = a1 - 88;
          if ( a1 == 136 )
            v6 = 0LL;
          sub_180008184((__int64 *)&pUnk);
          v2 = sub_18056707C(L"ImmersiveHWNDProvider", v6, &pUnk);
          if ( v2 >= 0 )
          {
            v18 = 0LL;
            sub_18012CC14((__int64 *)&v18);
            v2 = sub_1804500EC(pUnk, (__int64 *)&v18);
            if ( v2 >= 0 )
            {
              v8 = ++*(_DWORD *)(a1 + 1116);
              v14 = v20;
              if ( v20 )
                _InterlockedIncrement(v20);
              v15 = v8;
              v16 = v18;
              if ( v18 )
                _InterlockedIncrement(v18);
              v2 = sub_18044FAF8(*(_QWORD *)(a1 + 1120), v7, (__int64)&pv, (__int64)&v14);
              sub_1804523C8((__int64 *)&v14);
            }
            sub_18012CC14((__int64 *)&v18);
          }
          sub_180008184((__int64 *)&pUnk);
        }
        sub_18012CC14((__int64 *)&v20);
        if ( v2 < 0 )
          goto LABEL_27;
        v12 = *(_QWORD *)(a1 + 592);
        if ( v12 )
          sub_180473888(v12, v9, v10, v11);
        *(_DWORD *)(a1 + 1112) = 1;
      }
      else
      {
        v2 = -2147217661;
      }
      if ( v2 < 0 )
      {
LABEL_27:
        if ( v2 != -2147023673 )
          sub_18045BFE0(a1 - 136, (unsigned int)v2);
        if ( v4 )
          (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 640) + 32LL))(*(_QWORD *)(a1 + 640), pv);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 640) + 48LL))(*(_QWORD *)(a1 + 640));
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
