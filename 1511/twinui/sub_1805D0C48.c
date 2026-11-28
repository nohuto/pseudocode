/*
 * XREFs of sub_1805D0C48 @ 0x1805D0C48
 * Callers:
 *     sub_1805CFFC0 @ 0x1805CFFC0 (sub_1805CFFC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1804C3744 @ 0x1804C3744 (sub_1804C3744.c)
 *     sub_1805CF52C @ 0x1805CF52C (sub_1805CF52C.c)
 *     sub_1805CFF74 @ 0x1805CFF74 (sub_1805CFF74.c)
 *     sub_1805D2338 @ 0x1805D2338 (sub_1805D2338.c)
 *     sub_1805D56D0 @ 0x1805D56D0 (sub_1805D56D0.c)
 */

__int64 __fastcall sub_1805D0C48(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  LPCWCH lpString1; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(*(_QWORD *)*a2 + 200LL))(*a2, &unk_1806DCA80, &v13);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v13 + 8LL))(v13, &lpString1);
    if ( (int)result >= 0 )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      if ( (int)sub_1805CFF74(*(_QWORD *)(a1 + 688), &v12) >= 0 )
      {
        sub_1805D56D0(*(_QWORD *)(a1 + 440), lpString1);
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)L"Local", -1, 0) == 2 )
        {
          if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12) >= 0 )
            sub_1805D2338(a1);
        }
        else
        {
          sub_1805CF52C((__int64)lpString1);
          if ( (qword_18075F640 & 0x8000) != 0 )
            sub_1800E847C(v4, &stru_18065B480, (const wchar_t *)lpString1);
          v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH))(*(_QWORD *)v12 + 64LL))(v12, lpString1);
          *(_BYTE *)(a1 + 467) = v5 >= 0;
          if ( v5 < 0 && (qword_18075F640 & 0x8000) != 0 )
          {
            LOBYTE(v6) = v5 >= 0;
            sub_1802D17A0(v6, &stru_18065B210, (const wchar_t *)lpString1, 0);
          }
        }
      }
      if ( (unsigned int)WinSqmIsOptedIn() )
      {
        v8 = *(_QWORD *)(a1 + 696);
        if ( v8 )
        {
          v9 = *(_QWORD *)(a1 + 688);
          LOBYTE(v7) = *(_BYTE *)(v9 + 2);
          sub_1804C3744(v8, 2LL, v7, *(unsigned int *)(v9 + 4), 0);
          LOBYTE(v10) = *(_BYTE *)(a1 + 460);
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 696) + 64LL))(
            *(_QWORD *)(a1 + 696),
            v10,
            0LL,
            0LL);
        }
      }
      CoTaskMemFree((LPVOID)lpString1);
      return sub_180008184(&v12);
    }
  }
  return result;
}
