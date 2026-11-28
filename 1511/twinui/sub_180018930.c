/*
 * XREFs of sub_180018930 @ 0x180018930
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800191B0 @ 0x1800191B0 (sub_1800191B0.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HWND __fastcall sub_180018930(__int64 a1, unsigned int a2, int a3)
{
  HWND result; // rax
  HWND v7; // r14
  __int64 v8; // rdi
  void (__fastcall *v9)(_QWORD, __int64); // rdi
  __int64 v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // esi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD); // rdi
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  result = GetForegroundWindow();
  v7 = result;
  if ( result )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40)) )
    {
      v14 = 0LL;
      v8 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v14);
      if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v7, &v14) < 0 )
        return (HWND)sub_180008184(&v14);
      v9 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 40LL);
      if ( (char *)v9 == (char *)sub_1800191B0 )
        sub_1800191B0(*(_QWORD *)(a1 + 40), v14);
      else
        v9(*(_QWORD *)(a1 + 40), v14);
      sub_180008184(&v14);
    }
    v10 = *(_QWORD *)(a1 + 40);
    v11 = (unsigned __int16)a3;
    v12 = HIWORD(a3);
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL);
    if ( v13 == sub_180019340 )
      return (HWND)sub_180019340(v10, v12, v11, a2);
    else
      return (HWND)v13(v10, v12, v11, a2);
  }
  return result;
}
