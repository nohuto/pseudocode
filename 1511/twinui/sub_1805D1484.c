/*
 * XREFs of sub_1805D1484 @ 0x1805D1484
 * Callers:
 *     sub_1805D003C @ 0x1805D003C (sub_1805D003C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_1804BF414 @ 0x1804BF414 (sub_1804BF414.c)
 *     sub_1804C3744 @ 0x1804C3744 (sub_1804C3744.c)
 */

__int64 __fastcall sub_1805D1484(__int64 a1, void *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rsi
  DWORD CurrentProcessId; // eax
  BOOL v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF
  __int64 pSessionId; // [rsp+90h] [rbp+50h] BYREF

  pSessionId = a3;
  ppv = a2;
  v5 = *(_QWORD *)(a1 + 688);
  CurrentProcessId = GetCurrentProcessId();
  v9 = ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId);
  v11 = a5;
  if ( v9 && (qword_18075F640 & 0x8000) != 0 )
    sub_180246D20(v10, &stru_18065AE40, pSessionId, (const wchar_t *)(a5 + 16));
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1806DCA60, 0LL, 4u, &stru_1806DCA70, &ppv) >= 0 )
  {
    v18 = 0LL;
    sub_180008184(&v18);
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 224))(
           *(_QWORD *)(a1 + 224),
           &stru_18061F8B0,
           &v18) >= 0
      && (int)combase_140(ppv, 0LL) >= 0 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      if ( (int)sub_1800D330C((_QWORD *)(v5 + 32), (__int64)&stru_1806D1DA0, &v20) >= 0 )
      {
        v19 = 0LL;
        if ( (int)sub_1804BF414((_QWORD *)(v5 + 40), &v19) >= 0 )
          (*(void (__fastcall **)(LPVOID, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
            ppv,
            *(unsigned int *)(a1 + 232),
            v18,
            v20,
            v19,
            v11 + 16);
        sub_180008184(&v19);
      }
      sub_180008184(&v20);
    }
    sub_180008184(&v18);
  }
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    v13 = *(_QWORD *)(a1 + 696);
    if ( v13 )
    {
      v14 = *(_QWORD *)(a1 + 688);
      LOBYTE(v12) = *(_BYTE *)(v14 + 2);
      sub_1804C3744(v13, 1LL, v12, *(unsigned int *)(v14 + 4), *(_DWORD *)(v14 + 8));
      LOBYTE(v15) = *(_BYTE *)(a1 + 460);
      LOBYTE(v16) = *(_DWORD *)(v11 + 8) != 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 696) + 56LL))(
        *(_QWORD *)(a1 + 696),
        v15,
        a4,
        v16);
    }
  }
  return sub_180008184((__int64 *)&ppv);
}
