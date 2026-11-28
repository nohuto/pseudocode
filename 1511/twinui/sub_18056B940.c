/*
 * XREFs of sub_18056B940 @ 0x18056B940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 *     sub_18056B5CC @ 0x18056B5CC (sub_18056B5CC.c)
 */

LRESULT __fastcall sub_18056B940(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM dwProcId)
{
  HANDLE v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rdx
  LPITEMIDLIST *v13; // [rsp+20h] [rbp-28h] BYREF
  LONG v14; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 == 1025 )
  {
    v9 = SHChangeNotification_Lock(a4, dwProcId, &v13, &v14);
    if ( v9 )
    {
      if ( v14 == 0x4000000 )
      {
        v11 = (__int64)*v13;
        if ( *v13 )
        {
          if ( *(_DWORD *)(v11 + 2) == 11 )
            sub_18056B5CC(a1 - 208, v11, v10);
        }
      }
      SHChangeNotification_Unlock(v9);
    }
  }
  else if ( a3 == 1026 )
  {
    sub_18056B1A4(a1 - 208, a4 != 0LL);
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, dwProcId);
}
