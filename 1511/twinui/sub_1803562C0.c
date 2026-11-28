/*
 * XREFs of sub_1803562C0 @ 0x1803562C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 */

LRESULT __fastcall sub_1803562C0(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM dwProcId)
{
  HANDLE v9; // rbx
  LPITEMIDLIST *v11; // [rsp+20h] [rbp-28h] BYREF
  LONG v12; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 == 1025 )
  {
    v9 = SHChangeNotification_Lock(a4, dwProcId, &v11, &v12);
    if ( v9 )
    {
      if ( v12 == 0x4000000 && *v11 && *(_DWORD *)(*v11)->mkid.abID == 11 )
        sub_180354798(a1 - 208, 0);
      SHChangeNotification_Unlock(v9);
    }
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, dwProcId);
}
