/*
 * XREFs of sub_1802D1F08 @ 0x1802D1F08
 * Callers:
 *     sub_1802D1D5C @ 0x1802D1D5C (sub_1802D1D5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D1F08(__int64 a1, int a2)
{
  HRESULT v4; // esi
  unsigned int v5; // r15d
  LPVOID v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)(a1 + 32) = -2147483638;
  if ( ResetEvent(*(HANDLE *)(a1 + 24)) || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = CoCreateInstance(&stru_1806A68D0, 0LL, 1u, &stru_1806B6198, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, *(_QWORD *)(a1 + 40));
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        sub_180008184((__int64 *)&v10);
        v4 = CoCreateInstance(&stru_1806D81F8, 0LL, 4u, &stru_1806B5F90, &v10);
        if ( v4 < 0 )
          goto LABEL_17;
        v5 = a2 | 0x31;
        v13 = 0LL;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_1806599F0);
        v6 = v10;
        sub_180008184(&v13);
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               *(_QWORD *)(a1 + 40),
               v5,
               &v13);
        v4 = v7;
        if ( (qword_18075F640 & 8) != 0 )
          sub_180050F78(v8, &stru_18065B180, *(const wchar_t **)(a1 + 40), v7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, a1);
          if ( v4 >= 0 )
          {
            pHandles = *(HANDLE *)(a1 + 24);
            if ( CoWaitForMultipleHandles(0, 0x2710u, 1u, &pHandles, &dwindex) < 0 || dwindex )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, 0LL);
            v4 = *(_DWORD *)(a1 + 32);
          }
        }
        sub_180008184(&v13);
        if ( v4 < 0 )
        {
LABEL_17:
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(_QWORD *)(a1 + 40));
          if ( v4 == -2147483638 )
            v4 = 0;
        }
        sub_180008184((__int64 *)&v10);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
