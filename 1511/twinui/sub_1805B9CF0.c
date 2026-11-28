/*
 * XREFs of sub_1805B9CF0 @ 0x1805B9CF0
 * Callers:
 *     sub_1805B64D0 @ 0x1805B64D0 (sub_1805B64D0.c)
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9C70 @ 0x1805B9C70 (sub_1805B9C70.c)
 */

_DWORD *__fastcall sub_1805B9CF0(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+20h] BYREF
  int v7; // [rsp+48h] [rbp+28h] BYREF
  int v8; // [rsp+4Ch] [rbp+2Ch]

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v6);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v7 = 0;
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v4 + 240LL))(v4, &v7, 0LL) >= 0 )
    {
      LODWORD(v6) = v8 - HIDWORD(v6) + v6;
      HIDWORD(v6) = v8;
    }
  }
  else
  {
    HIDWORD(v6) -= v6;
    LODWORD(v6) = 0;
  }
  sub_1805B9C70(a1, a2, &v6);
  return a2;
}
