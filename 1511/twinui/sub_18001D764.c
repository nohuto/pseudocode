/*
 * XREFs of sub_18001D764 @ 0x18001D764
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_180201E20 @ 0x180201E20 (sub_180201E20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001D764(__int64 a1, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(unsigned int *)(a1 + 276);
  if ( (_DWORD)v3 )
  {
    if ( !a2 && (_DWORD)v3 == 69 || (v4 = dwmapi_140(v3), v5 = v4, v4 >= 0) )
    {
      *(_DWORD *)(a1 + 276) = 0;
      return 0LL;
    }
    v8 = (unsigned int)v4;
    v7 = 832LL;
  }
  else
  {
    v5 = -2147019873;
    v7 = 827LL;
    v8 = 2147947423LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v8);
  return v5;
}
