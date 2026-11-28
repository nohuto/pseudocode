/*
 * XREFs of sub_1805B8380 @ 0x1805B8380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B8380(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // rdx
  char v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a1 + 96) && *(_QWORD *)(a1 + 32) )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 96))(
           *(_QWORD *)(a1 + 96),
           dword_1806B7518,
           &v8);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 32) + 64LL))(
        *(_QWORD *)(a1 + 32),
        1LL,
        0LL,
        &v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 544LL))(*(_QWORD *)(a1 + 32));
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 528LL))(*(_QWORD *)(a1 + 32), v5);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2);
      v4 = sub_1805BAD80(a1 - 48, 0LL);
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), &v7);
    }
    sub_180008184(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
