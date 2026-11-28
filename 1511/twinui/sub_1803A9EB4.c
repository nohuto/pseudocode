/*
 * XREFs of sub_1803A9EB4 @ 0x1803A9EB4
 * Callers:
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A9EB4(_QWORD *a1, char a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  unsigned int v9; // esi
  int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ebp

  v4 = *a1;
  *a3 = 0LL;
  *a4 = 0LL;
  v9 = 0;
  v10 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4) + 256);
  if ( *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL))(*a1) + 312) )
  {
    v11 = a2 & 2;
    if ( (unsigned __int8)(v10 & 2) >> 1 != ((a2 & 2) != 0) )
    {
      v12 = (unsigned int)-(int)v11;
      v9 = 2 - ((_DWORD)v12 != 0);
      *a3 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 40LL))(*a1, v12) + 312);
    }
  }
  if ( *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 40LL))(*a1, v11) + 320) )
  {
    v13 = a2 & 4;
    if ( (unsigned __int8)(v10 & 4) >> 2 != (v13 != 0) )
    {
      if ( v13 )
        v9 |= 4u;
      else
        v9 |= 8u;
      *a4 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL))(*a1) + 320);
    }
  }
  return v9;
}
