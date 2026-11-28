/*
 * XREFs of sub_180059390 @ 0x180059390
 * Callers:
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AEA20 @ 0x1800AEA20 (sub_1800AEA20.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0854 @ 0x1801E0854 (sub_1801E0854.c)
 */

__int64 __fastcall sub_180059390(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  HRESULT Instance; // ebp
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD *); // rbx
  LPVOID *ppv; // rsi
  unsigned int v14; // r15d
  void *v15; // rdx
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *a2 - 0x4AD995E73B228825LL;
  Instance = -2147467262;
  if ( *a2 == 0x4AD995E73B228825LL )
    v6 = a2[1] + 0x25E91406BA0E97ALL;
  if ( v6 )
  {
    v9 = *a2 - 0x42824E7160ED3061LL;
    if ( *a2 == 0x42824E7160ED3061LL )
      v9 = a2[1] + 0x6D9B9A77E27E6B6CLL;
    if ( !v9 )
    {
      v10 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40);
      if ( (char *)v10 == (char *)sub_1800AEA20 )
        return (unsigned int)sub_1800AEA20(a1 - 40, a3, a4);
      else
        return (unsigned int)v10(a1 - 40, a3, a4);
    }
  }
  else
  {
    ppv = (LPVOID *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 56) )
      goto LABEL_16;
    sub_180008184((__int64 *)(a1 + 56));
    Instance = CoCreateInstance(&stru_1806D82D8, 0LL, 1u, &stru_18060B0F0, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*ppv, *(IUnknown **)(a1 - 8));
      v16 = 0LL;
      Instance = sub_1801E0854(a1 - 8, &v16);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 32LL))(*ppv, v16);
      sub_180008184(&v16);
      if ( Instance >= 0 )
LABEL_16:
        Instance = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))*ppv)(*ppv, a3, a4);
    }
    v14 = *(_DWORD *)(a1 + 72);
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), v14);
      sub_1800CE624(a1 + 64);
      *(_DWORD *)(a1 + 72) = 0;
    }
    v15 = *(void **)(a1 + 80);
    if ( v15 )
    {
      DeleteTimerQueueTimer(0LL, v15, 0LL);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
  }
  return (unsigned int)Instance;
}
