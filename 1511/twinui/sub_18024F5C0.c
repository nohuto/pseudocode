/*
 * XREFs of sub_18024F5C0 @ 0x18024F5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18024F5C0(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  char v4; // r14
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // r13
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v9);
  if ( v2 >= *(_QWORD *)(a1 + 80) )
  {
    v6 = -2147024809;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 72);
    v6 = 0;
    if ( !*(_BYTE *)(v5 + v2) )
    {
      v4 = 1;
      *(_BYTE *)(v5 + v2) = 1;
      ++*(_DWORD *)(a1 + 104);
      v7 = *(_QWORD *)(a1 + 144);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          *(_QWORD *)(a1 + 144),
          *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL * (unsigned int)v2));
      if ( *(_DWORD *)(a1 + 104) == *(_QWORD *)(a1 + 80) )
        sub_180008184((__int64 *)(a1 + 144));
      else
        v4 = 0;
    }
  }
  sub_180133920(&v9);
  if ( v4 )
  {
    if ( SetEvent(*(HANDLE *)(a1 + 48)) )
      return 0;
    else
      return (unsigned int)sub_1800B1F90();
  }
  return v6;
}
