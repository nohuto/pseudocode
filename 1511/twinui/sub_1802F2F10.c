/*
 * XREFs of sub_1802F2F10 @ 0x1802F2F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

void __fastcall sub_1802F2F10(__int64 a1)
{
  ULONG v2; // ecx
  HWND v3; // rcx

  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *(_DWORD *)(a1 + 48) = 0;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = *(HWND *)(a1 + 32);
  if ( v3 && (DestroyWindow(v3) || sub_1800B1F90() >= 0) )
    *(_QWORD *)(a1 + 32) = 0LL;
}
