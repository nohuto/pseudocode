/*
 * XREFs of sub_180401490 @ 0x180401490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180402204 @ 0x180402204 (sub_180402204.c)
 */

__int64 __fastcall sub_180401490(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v5) >= 0 )
  {
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        *(_DWORD *)(a1 + 52) = 2;
      }
      else if ( v5 == 1 )
      {
        *(_DWORD *)(a1 + 52) = 3;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 52) = 1;
    }
  }
  *(_DWORD *)(a1 + 32) = 0;
  sub_180402204(a1 - 16);
  SetEvent(*(HANDLE *)(a1 + 24));
  return 0LL;
}
