/*
 * XREFs of sub_1805A1CC4 @ 0x1805A1CC4
 * Callers:
 *     sub_1805A1720 @ 0x1805A1720 (sub_1805A1720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A1CC4(_QWORD *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v6; // r9
  int v7; // esi
  HANDLE EventW; // rax
  LPCWSTR lpName[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a1[5] != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = a1[5];
    a1[5] = a2;
    sub_180008184(&v11);
  }
  v6 = 0LL;
  memset(lpName, 0, 24);
  if ( a3 )
  {
    v7 = sub_1800C5F00((wchar_t **)lpName, L"%s%s", L"Local\\AppReadinessCompletionEvent", a3);
    if ( v7 < 0 )
      goto LABEL_16;
    v6 = lpName[0];
  }
  EventW = CreateEventW(0LL, 1, 0, v6);
  a1[7] = EventW;
  if ( EventW )
    v7 = 0;
  else
    v7 = sub_1800B1F90();
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)a1[5] + 64LL))(a1[5], a1);
    if ( v7 < 0 || (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)a1[5] + 32LL))(a1[5], &v11) < 0 || (_DWORD)v11 )
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 32LL))(a1, a1[5], (unsigned int)v7);
  }
LABEL_16:
  sub_1800C57DC((__int64)lpName);
  return (unsigned int)v7;
}
