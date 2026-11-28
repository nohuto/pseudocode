/*
 * XREFs of sub_180372EE4 @ 0x180372EE4
 * Callers:
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180372EE4(__int64 a1, _DWORD *a2)
{
  int v3; // esi
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, 0LL, 64LL, &v8);
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &pidl);
      v5 = v6;
      if ( v6 )
        break;
      ++v3;
      ILFree(pidl);
    }
    if ( v6 >= 0 )
    {
      *a2 = v3;
      v5 = 0;
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
